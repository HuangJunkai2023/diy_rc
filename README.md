# diy_rc 项目简介

本项目为基于 STM32F103 的遥控器固件工程，适用于 RoboMaster DIY 项目。工程包含主控代码、驱动库、外设接口及相关配置文件。硬件零件有部分参考https://oshwhub.com/bukaiyuan/ESP32-hang-mu-yao-kong-qi的作品，板子大小10cm*15cm，可在捷配免费打样，充电模块可实现18w快充

硬件详情见立创开源广场https://oshwhub.com/bgbdm/yao-kong-qi
![alt text](image.png)
## 目录结构
- `Core/Inc/`：主控头文件
- `Core/Src/`：主控源文件
- `Drivers/`：驱动库及相关文件
- `lib/`：自定义库文件
- `build/`、`MDK-ARM/`：编译输出及工程文件

## 编译与烧录
本项目推荐使用 VS Code + EIDE 插件进行开发。

### 常用任务
- **build**：编译工程
- **flash**：烧录固件到设备
- **build and flash**：编译并烧录
- **rebuild**：重新编译
- **clean**：清理编译文件

## 依赖
- STM32F1xx HAL 库
- CMSIS 库

## 贡献
欢迎提交 issue 或 pull request 改进本项目。

## 许可证
本项目遵循 MIT 许可证。
