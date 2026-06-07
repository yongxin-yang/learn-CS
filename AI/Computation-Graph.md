# 计算图（Computation Graph）
构建计算图最大的好处是能够系统地进行 前向传播（forward pass）和 反向传播（backward pass）
在构建计算图时，我们通常会将这个函数拆分为若干 中间步骤（intermediate functions）
一旦把函数拆解成计算图的形式，反向传播（Backpropagation）就可以根据链式法则依次求取各个参数的偏导数。
## 节点（Node）
计算图中的节点可以分为三种类型：
输入节点：输入的数据
中间节点：每一个节点代表一个可计算的函数
输出节点：输出的数据
## 边（Edge）
计算图中的边可以分为两种类型：
输入边：中间节点左侧
输出边：中间节点右侧
# 前向传播（Forward Propagation）
按照中间节点的函数依次计算即可
# 反向传播（Backward Propagation）
每一个中间节点的导函数可知，
链式法则反向计算即可