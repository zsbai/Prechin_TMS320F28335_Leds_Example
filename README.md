# 普中 F28335 开发板示例 Leds 闪灯项目

选择创建此仓库的初衷是为了帮助新入门 Ti DSP TMS320F28335 / 普中 F28335 开发板项目的朋友们。此仓库解决了作者在刚开始学习 F28335 时遇到的几个问题：

1. 官方示例中的 `Gpio_Toggle`无法在 CCS 21.0 版本中编译通过。
2. 网上大部分的示例教程都基于 CCS 6，并且难以找到对应的项目文件。
3. 对 F2833x 芯片的刚开始依赖的 库/头文件/CMD 配置不熟悉，从零起步异常困难。

当前仓库提供了一个在 CCS 21.0 IDE 中可以正常编译通过，使用新的 SDK C2000Ware，JTAG XDS 100 v1，并且最终实现 Leds 闪灯的示例项目，供各位作为参考。

## C2000Ware Libraries

本仓库中的 `DSP2833x_Libraries/` 目录来源于 Texas Instruments 官方
C2000Ware SDK。

官方 C2000Ware core SDK 仓库：
<https://github.com/TexasInstruments/c2000ware-core-sdk>

这些文件保留其原始的 Texas Instruments 版权声明和许可条款。本仓库的
MIT License 适用于本项目自行编写的源代码，不替代、不移除 C2000Ware SDK
文件中包含的原始版权声明和许可说明。