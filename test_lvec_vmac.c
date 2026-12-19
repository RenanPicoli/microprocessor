#include "bsp.h"
#include "cpu.h"

void debug(word inner_product_w);//prints other intermediate results to 7-segment display

//main loop
int main(void){

    // 1. creates a vector of 8 floats in generic coeffs memory
    word arr_x[8];
    arr_x[0].f = 1.0f;
    arr_x[1].f = 0.0f;
    arr_x[2].f = 3.0f;
    arr_x[3].f = 0.0f;
    arr_x[4].f = 5.0f;
    arr_x[5].f = 0.0f;
    arr_x[6].f = 7.0f;
    arr_x[7].f = 0.0f;
    for (int i = 0; i < 8; i++){
        write_w(FILTER_COEFFS_BASE_ADDR+i*4,arr_x[i].i);
    }

    // 2. creates a vector of 8 floats in tmp parallel load cache memory
    word arr_y[8];
    arr_y[0].f = 0.0f;
    arr_y[1].f = 2.0f;
    arr_y[2].f = 0.0f;
    arr_y[3].f = 4.0f;
    arr_y[4].f = 0.0f;
    arr_y[5].f = 6.0f;
    arr_y[6].f = 0.0f;
    arr_y[7].f = 8.0f;
    for (int i = 0; i < 8; i++){
        write_w(TMP_VECTOR_BASE_ADDR+i*4,arr_y[i].i);
    }

    // 3. define a scalar float (lambda) to use on vmac
    word lambda_w;
    lambda_w.f = 2.0f;
    WRITE(VMAC_BASE_ADDR+VMAC_LAMBDA_OFFSET, lambda_w.i);

    // 4. transfer vectors from generic coeffs memory and tmp parallel load cache memory to vmac positions A and B
    LVECR(0,LVEC_DST_MSK_5);
    LVECR(7,LVEC_DST_MSK_6);

    // 5. perform vmac operation
    // this also tests the forwarding of the B value to the vmac unit, since it was written by previous LVECR instruction
    // vmac instruction performs A <= A + (lambda * B)
    VMAC();

    // 6. transfer result from vmac position A to inner product position A
    LVECR(5,LVEC_DST_MSK_3);

    // 7. transfer vector in generic coeffs memory to inner product position B
    LVECR(0,LVEC_DST_MSK_4);

    // 8. Perform inner product operation
    //write '1' to inner product control register to start the operation
    WRITE(INNER_PRODUCT_BASE_ADDR+INNER_PRODUCT_CTRL_OFFSET,0x1);

    // 9. print inner product to 7-segment display
    word inner_product_w;
    READ(INNER_PRODUCT_BASE_ADDR+INNER_PRODUCT_RESULT_OFFSET, inner_product_w.i);


    debug(inner_product_w);//prints other intermediate results to 7-segment display

    while(1){
        HALT();
    }
    return 0;
}

//prints other intermediate results to 7-segment display
void debug(word inner_product_w){
    print_7segs(inner_product_w.i);//deve ser 84.0f (0x42A80000)
    delay_seconds(1);

    print_7segs(read_w(FILTER_COEFFS_BASE_ADDR+0*4));//deve ser 1.0f (0x3F800000)
    delay_seconds(1);

    print_7segs(read_w(TMP_VECTOR_BASE_ADDR+1*4));//deve ser 2.0f (0x40000000)
    delay_seconds(1);

    print_7segs(read_w(VMAC_BASE_ADDR+VMAC_A_OFFSET+1*4));//deve ser 4.0f (0x40800000)
    delay_seconds(1);

    // print_7segs(read_w(INNER_PRODUCT_BASE_ADDR+INNER_PRODUCT_B_OFFSET+6*4));//deve ser 7.0f (0x40E00000)
    // delay_seconds(1);

    print_7segs(inner_product_w.i);//deve ser 84.0f (0x42A80000)
}

#include "bsp.c"
#include "cpu.c"