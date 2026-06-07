# rdp 实际链接
## 环境：
校园网环境，先检查被控ip地址（注意，我使用的结果是：使用学生在线的网可以连接到宿舍的台式机，但是使用sdu_net的却不行。可能是sdu_net无线有隔离（这个隔离可能是相较于主控端来说的）
得到被控ip地址(记为ip_target)
## 配置：
可以通过 lusrmgr.msc -> Groups -> Remote Desktop Users -> Add... 添加用户名
我这里的用户名是 desktop Yang(2179857256@qq.com) 但是添加的时候最终显示的是主机名,是 ThunderMuster.
## 连接：
在主控端的windows窗口搜索中输入rdp并找到，点入选择高级选项，填写即可
## 出现的问题：
- 用户tourist可以连接，但是 desktop Yang 连接不了。 然后寻找原因,发现填入2179857256@qq.com之后可以搜寻到真正的用户，然后登陆即可。在windows11右下角的设置里面system->Remote Desktop里面展示的用户列表和lusrmgr.msc不一样,一个是ThunderMuster,一个是2179857256@qq.com
- 连接之后，desktop Yang 卡在登陆页面之前的模糊图片，没有登录框选项。这个问题不想解决了，还是用UU远程吧。




































