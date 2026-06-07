# problem when launch the second operating system--ubuntu

## 非手动安装
1. 首先,下载ubuntu镜像文件
2. 然后,使用Rufus安装到vhd(虚拟硬盘)上,vhd可由任意一个盘中创建,rufus功能应该不强,不能识别有数据的外置ssd?(?)
3. dell 的 bios 好像不能识别vhd(因为好像是windows系统下支持的),我这里卡了很久,最后想到把vhd中的文件剪切到一个盘中即可,因为基本的不会变(引导+ubuntu结构)
4. 改变设置,进入bios,dell是修复按f2,进入BIOS按f12,然后找bios-setup,首先要禁止securate-boot(安全启动)(忘说了,有时需要在windows系统电源选项中把快速启动去掉)
5. 然后,如果一切设置正常,在 boot sequence 中会找到启动项(类型我们常用UEFI,是bios的继任者),把任意一个启动项移到前边即可.
6. 启动过程:启动BIOS->查找引导设备->按照顺序尝试启动(会有一个启动选项,不想用这个可以换下一个)->boot operating system->end
7. 实际操作中,一般是按esc会跳到下一个启动项,启动项应该是关了快速启动后都会出现

## 手动安装

难点是创建引导并进行config
试一试吧
1. 太高级了,我不会创建引导,到这里结束吧