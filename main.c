#include "DSP28x_Project.h"

#define LED1_OFF		(GpioDataRegs.GPCSET.bit.GPIO68=1)
#define LED1_ON			(GpioDataRegs.GPCCLEAR.bit.GPIO68=1)
#define LED1_TOGGLE		(GpioDataRegs.GPCTOGGLE.bit.GPIO68=1)

#define LED2_OFF		(GpioDataRegs.GPCSET.bit.GPIO67=1)
#define LED2_ON			(GpioDataRegs.GPCCLEAR.bit.GPIO67=1)
#define LED2_TOGGLE		(GpioDataRegs.GPCTOGGLE.bit.GPIO67=1)

#define LED3_OFF		(GpioDataRegs.GPCSET.bit.GPIO66=1)
#define LED3_ON			(GpioDataRegs.GPCCLEAR.bit.GPIO66=1)
#define LED3_TOGGLE		(GpioDataRegs.GPCTOGGLE.bit.GPIO66=1)

#define LED4_OFF		(GpioDataRegs.GPCSET.bit.GPIO65=1)
#define LED4_ON			(GpioDataRegs.GPCCLEAR.bit.GPIO65=1)
#define LED4_TOGGLE		(GpioDataRegs.GPCTOGGLE.bit.GPIO65=1)

#define LED5_OFF		(GpioDataRegs.GPCSET.bit.GPIO64=1)
#define LED5_ON			(GpioDataRegs.GPCCLEAR.bit.GPIO64=1)
#define LED5_TOGGLE		(GpioDataRegs.GPCTOGGLE.bit.GPIO64=1)

#define LED6_OFF		(GpioDataRegs.GPASET.bit.GPIO10=1)
#define LED6_ON			(GpioDataRegs.GPACLEAR.bit.GPIO10=1)
#define LED6_TOGGLE		(GpioDataRegs.GPATOGGLE.bit.GPIO10=1)

#define LED7_OFF		(GpioDataRegs.GPASET.bit.GPIO11=1)
#define LED7_ON			(GpioDataRegs.GPACLEAR.bit.GPIO11=1)
#define LED7_TOGGLE		(GpioDataRegs.GPATOGGLE.bit.GPIO11=1)

void delay(void)
{
        DELAY_US(500000);
}

void Turn_OFF_All_Leds(void)
{
        LED1_OFF;
        LED2_OFF;
        LED3_OFF;
        LED4_OFF;
        LED5_OFF;
        LED6_OFF;
        LED7_OFF;
}

void Turn_ON_All_Leds(void)
{
        LED1_ON;
        LED2_ON;
        LED3_ON;
        LED4_ON;
        LED5_ON;
        LED6_ON;
        LED7_ON;
}

void LED_Init(void)
{
        // 允许CPU写入EALLOW保护寄存器
        EALLOW;
        
        // 选择普通 GPIO 功能
        GpioCtrlRegs.GPCMUX1.bit.GPIO68 = 0;
        GpioCtrlRegs.GPCMUX1.bit.GPIO67 = 0;
        GpioCtrlRegs.GPCMUX1.bit.GPIO66 = 0;
        GpioCtrlRegs.GPCMUX1.bit.GPIO65 = 0;
        GpioCtrlRegs.GPCMUX1.bit.GPIO64 = 0;
        GpioCtrlRegs.GPAMUX1.bit.GPIO10 = 0;
        GpioCtrlRegs.GPAMUX1.bit.GPIO11 = 0;
        
        // PUD 是 上拉禁用寄存器（Pull-up Disable Register）
        // 0: 开启内部上拉
        // 1: 关闭内部上拉
        GpioCtrlRegs.GPCPUD.bit.GPIO68 = 0;
        GpioCtrlRegs.GPCPUD.bit.GPIO67 = 0;
        GpioCtrlRegs.GPCPUD.bit.GPIO66 = 0;
        GpioCtrlRegs.GPCPUD.bit.GPIO65 = 0;
        GpioCtrlRegs.GPCPUD.bit.GPIO64 = 0;
        GpioCtrlRegs.GPAPUD.bit.GPIO10 = 0;
        GpioCtrlRegs.GPAPUD.bit.GPIO11 = 0;

        // 在切换为输出前预设所有Leds为高电平，防止Leds在切换输出方向时短暂点亮
        Turn_OFF_All_Leds();
        
        // 设置输出方向
        // 0: 输入
        // 1: 输出
        GpioCtrlRegs.GPCDIR.bit.GPIO68 = 1;
        GpioCtrlRegs.GPCDIR.bit.GPIO67 = 1;
        GpioCtrlRegs.GPCDIR.bit.GPIO66 = 1;
        GpioCtrlRegs.GPCDIR.bit.GPIO65 = 1;
        GpioCtrlRegs.GPCDIR.bit.GPIO64 = 1;
        GpioCtrlRegs.GPADIR.bit.GPIO10 = 1;
        GpioCtrlRegs.GPADIR.bit.GPIO11 = 1;

        // 恢复EALLOW寄存器写保护
        EDIS;
}


int main(void)
{
	// Initialization
	InitSysCtrl();

	LED_Init();

	while (1) {
                Turn_ON_All_Leds();

                delay();

                Turn_OFF_All_Leds();

                delay();
	}
	// return 0;
}
