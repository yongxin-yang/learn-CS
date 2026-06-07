import os,time,sys
print(os.getcwd())
print(os.pardir)
os.mkdir("杨喻皓是傻子")
time.sleep(1)
os.rmdir("杨喻皓是傻子")
# os模拟dos系统
print(sys.path)
print(sys.exit(0))

from datetime import timedelta
totaltime:timedelta= timedelta()
print(totaltime)
# if __name__=='__main__':
import time
time_a=time.time()
print(time_a)
time_b=time.localtime()
print(time_b)
a=time.gmtime(time_a-900000)
print(a)
# a.tm_mday=a.tm_mday+1
# a=time.mktime(a)
print(a)
b=time_b.tm_year
print(b)
print(time.strftime("%Y年%m月%d日 %X",a))
# 这叫做格式化字符串，将整数类型转化为字符串类型输出
print(time.strptime((time.strftime("%Y年%m月%d日 %X",a)),"%Y年%m月%d日 %X"))

