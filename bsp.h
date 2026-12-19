#ifndef BSP_H
    #define BSP_H
#endif

// #ifndef CPU_H
//     #include "cpu.h"
// #endif

#ifndef STDINT_H
	#include "stdint.h"
#endif
//constants

//peripheral base addresses
#define FILTER_COEFFS_BASE_ADDR			(0x00 << 2)
#define FILTER_XN_BASE_ADDR				(0x08 << 2)
#define CACHE_BASE_ADDR 				(0x10 << 2)
#define INNER_PRODUCT_BASE_ADDR			(0x20 << 2)
#define VMAC_BASE_ADDR 					(0x40 << 2)
#define I2C_BASE_ADDR 					(0x60 << 2)
#define I2S_BASE_ADDR 					(0x68 << 2)
#define FILTER_OUTPUT_BASE_ADDR 		(0x70 << 2)
#define DESIRED_RESPONSE_BASE_ADDR 		(0x71 << 2)
#define FILTER_CTRL_STATUS_BASE_ADDR	(0x72 << 2)
#define FILTER_CTRL_STATUS_RESET		(1 << 1)
#define CONVERTED_OUTPUT_BASE_ADDR		(0x73 << 2)
#define DISPLAY_7SEGS_BASE_ADDR			(0x74 << 2)
#define LCD_CTRL_BASE_ADDR				(0x75 << 2)
#define FP32_TO_INT32_BASE_ADDR			(0x76 << 2)
#define UART_BASE_ADDR					(0x78 << 2)
#define DMA_BASE_ADDR					(0x7A << 2)
#define VGA_BASE_ADDR					(0x7E << 2)
#define IRQ_CTRL_BASE_ADDR				(0x80 << 2)
#define TMP_VECTOR_BASE_ADDR	        (0x100 << 2)
#define INSTRUCTION_MEMORY_BASE_ADDR	(0x8000 << 2)
#define SDRAM_BASE_ADDR                 (0x2000000 << 2)
#define PROGRAM_STACK_BASE_ADDR			0xFFFFF000

//peripheral offsets
#define FILTER_COEFFS_OFFSET			(0x00 << 2)
#define FILTER_XN_OFFSET				(0x00 << 2)
#define CACHE_OFFSET 					(0x00 << 2)
#define INNER_PRODUCT_A_OFFSET			(0x00 << 2)
#define INNER_PRODUCT_B_OFFSET			(0x08 << 2)
#define INNER_PRODUCT_RESULT_OFFSET		(0x10 << 2)
#define INNER_PRODUCT_CTRL_OFFSET		(0x11 << 2)
#define VMAC_A_OFFSET					(0x00 << 2)
#define VMAC_B_OFFSET					(0x08 << 2)
#define VMAC_LAMBDA_OFFSET				(0x10 << 2)
#define I2C_CR_OFFSET 					(0x00 << 2)
#define I2C_DR_OFFSET 					(0x01 << 2)
#define I2C_IRQ_CTRL_OFFSET 			(0x04 << 2)
#define I2S_CR_OFFSET 					(0x00 << 2)
#define I2S_DR_OFFSET 					(0x01 << 2)
#define I2S_SR_OFFSET 					(0x02 << 2)
#define I2S_IRQ_CTRL_OFFSET 			(0x04 << 2)
#define FILTER_OUTPUT_OFFSET 			(0x00 << 2)
#define DESIRED_RESPONSE_OFFSET  		(0x00 << 2)
#define FILTER_CTRL_STATUS_OFFSET 		(0x00 << 2)
#define CONVERTED_OUTPUT_OFFSET 		(0x00 << 2)
#define DISPLAY_7SEGS_OFFSET 			(0x00 << 2)
#define LCD_CTRL_OFFSET 			    (0x00 << 2)
#define FP32_TO_INT32_IN_OFFSET 		(0x00 << 2)
#define FP32_TO_INT32_OUT_OFFSET 		(0x01 << 2)
#define UART_DR_OFFSET					(0x00 << 2)
#define UART_SR_OFFSET					(0x01 << 2)
#define DMA_SRCADDR_OFFSET				(0x00 << 2)
#define DMA_DSTADDR_OFFSET				(0x01 << 2)
#define DMA_LEN_OFFSET					(0x02 << 2)
#define DMA_CR_OFFSET					(0x03 << 2)
#define VGA_DR_OFFSET					(0x00 << 2)
#define VGA_CR_OFFSET					(0x01 << 2)
#define IRQ_CTRL_IRQ_PEND_OFFSET		(0x00 << 2)
#define IRQ_CTRL_IRQ_ACTIVE_OFFSET		(0x01 << 2)
#define IRQ_CTRL_IRQ_STARTED_OFFSET		(0x02 << 2)
#define IRQ_CTRL_IRQ_STATUS_OFFSET		(0x03 << 2)
#define IRQ_CTRL_IRQ_CURR_OUT_OFFSET	(0x04 << 2)
#define IRQ_CTRL_SW_IRQ_REG_OFFSET		(0x05 << 2)
#define IRQ_CTRL_IRQ_MASK_OFFSET		(0x06 << 2)
#define IRQ_CTRL_VECTOR_OFFSET			(0x20 << 2)
#define IRQ_CTRL_PRIORITIES_OFFSET		(0x40 << 2)
#define TMP_VECTOR_OFFSET			    (0x00 << 2)
#define INSTRUCTION_MEMORY_OFFSET		(0x00 << 2)
#define SDRAM_OFFSET		            (0x00 << 2)
#define PROGRAM_STACK_OFFSET			(0x00 << 2)

//I2C support
typedef struct{
    int num_words;
    int direction;
    
}I2C_Init_typedef;

#define I2C_WORDS_1 0<<8
#define I2C_WORDS_2 1<<8
#define I2C_WORDS_3 2<<8
#define I2C_WORDS_4 3<<8

#define I2C_DIRECTION_READ  1
#define I2C_DIRECTION_WRITE 0

#define I2C_EN 1<<10

//I2S support
typedef struct{
    int num_frames;
    int data_size;
    int lr_fifo_select;
}I2S_Init_typedef;

#define I2S_FIFO_SEL_LEFT   0<<7
#define I2S_FIFO_SEL_RIGHT  1<<7

#define I2S_DATA_SIZE_4BIT  0<<4
#define I2S_DATA_SIZE_8BIT  1<<4
#define I2S_DATA_SIZE_12BIT 2<<4
#define I2S_DATA_SIZE_16BIT 3<<4
#define I2S_DATA_SIZE_20BIT 4<<4
#define I2S_DATA_SIZE_24BIT 5<<4
#define I2S_DATA_SIZE_28BIT 6<<4
#define I2S_DATA_SIZE_32BIT 7<<4

#define I2S_NUM_FRAMES_INFINITE   0<<1
#define I2S_NUM_FRAMES_1   1<<1
#define I2S_NUM_FRAMES_2   2<<1
#define I2S_NUM_FRAMES_3   3<<1
#define I2S_NUM_FRAMES_4   4<<1
#define I2S_NUM_FRAMES_5   5<<1
#define I2S_NUM_FRAMES_6   6<<1
#define I2S_NUM_FRAMES_7   7<<1

#define I2S_EN 1<<0


//DMA support
typedef struct{
    int num_xfers;//number of transfers to be made
    int src_addr;//byte address of first element to be copied
    int dst_addr;//byte address of first position where to start copying
    int sinc_select;//selects if source address must be incremented
    int dinc_select;//selects if destination address must be incremented
    int src_lat_select;//selects soruce memory latency (only for reading)
    int autostart_select;//selects if DMA will start another transfer automatically when finished
}DMA_Init_typedef;

#define DMA_START 1<<0
#define DMA_FINISHED_MASK 1<<1
#define DMA_SINC_ENABLE 1<<2
#define DMA_SINC_DISABLE 0<<2
#define DMA_DINC_ENABLE 1<<3
#define DMA_DINC_DISABLE 0<<3
#define DMA_SRC_LAT_0 0<<4
#define DMA_SRC_LAT_1 1<<4 
#define DMA_SRC_LAT_2 2<<4 
#define DMA_SRC_LAT_3 3<<4
#define DMA_SRC_LAT_4 4<<4
#define DMA_SRC_LAT_5 5<<4
#define DMA_SRC_LAT_6 6<<4
#define DMA_SRC_LAT_7 7<<4
#define DMA_SDRAM_READ_LATENCY 3
#define DMA_SRC_LAT_SDRAM (DMA_SDRAM_READ_LATENCY << 4)
#define DMA_SRC_LAT_SDRAM_WITH_ARBITER ((DMA_SDRAM_READ_LATENCY + 1) << 4)
#define DMA_SRC_LAT_SDRAM_WITH_DMA_PIPELINE ((DMA_SDRAM_READ_LATENCY + 2) << 4)
#define DMA_AUTOSTART_DISABLE 0<<7
#define DMA_AUTOSTART_ENABLE 1<<7

//function prototypes
void print_7segs(int n);
// Pass a register token, e.g. print_reg_to_7segs(r30).
#define print_reg_to_7segs(reg) \
	__asm("push " #reg ";\n\t" \
	      "call print_7segs;\n\t" \
	      "addsp x\"0004\";\n\t")
void write_w(int addr,int n);
int  read_w(int addr);
void write_multiple(int src_addr,int dst_addr,int l);
void write_vector(int src_addr,int dst_addr);

int  dot_product(int A_ptr,int B_ptr,int l);
void multiply_add(int A_ptr,int B_ptr,int lambda);

//A is a matrix mxn
//v is a vector (nx1)
//dst_addr is the address for storing the resulting vector (mx1)
void linear_transformation(int A_ptr,int m,int v_ptr,int n,int dst_addr);
//A is a matrix mxn
//B is a matrix (nxp)
//dst_addr is the address for storing the resulting matrix (mxp)
void matrix_product(int A_ptr,int B_ptr,int m,int n,int p,int dst_addr);
void filter_control(int cmd);
void system_reset(void);

void I2C_Init(I2C_Init_typedef* i2c_init);
void I2C_Transmit(int addr,int data);

void I2S_Init(I2S_Init_typedef* i2sinit);
void I2S_Transmit(int addr,int data);

void DMA_start();
void DMA_Init(DMA_Init_typedef* dmainit);
void DMA_Init_and_Start(DMA_Init_typedef* dmainit);

#define VGA_WIDTH  640
#define VGA_HEIGHT 480

void VGA_put_pixel(uint32_t *fb,
               int x, int y,
               uint32_t color);
                             
void VGA_draw_line(uint32_t *fb,
               int x0, int y0,
               int x1, int y1,
               uint32_t color);

void VGA_draw_rect(uint32_t *fb,
               int x, int y,
               int w, int h,
               uint32_t color);

void VGA_fill_rect(uint32_t *fb,
               int x, int y,
               int w, int h,
               uint32_t color);

void VGA_start();