# cpp-type-checker
极简C++类型检查工具，用于约束函数返回值类型，从编译期杜绝隐式类型转换导致的隐蔽bug。

## 核心特性
✅ **零依赖**：仅依赖C++基础语法，无需任何第三方库  
✅ **编译期检查**：类型不匹配直接编译失败，提前发现问题  
✅ **零运行时开销**：仅做类型标记，无额外性能损耗  
✅ **极简易用**：几行代码即可集成，学习成本极低  

## 快速使用
### 1. 引入头文件
```cpp
#include "checker.hpp"
```

### 2. 核心用法
```cpp
// 1. 定义检查器（锚定目标类型）
Checker<double> ck;

// 2. 约束函数返回值类型
Checker<double> return_double_fn(double c) {
    // 3. 调用check方法（参数类型不匹配/返回值类型不匹配均编译失败）
    return ck.check(c);
}

// 3. 获取值并使用
int main() {
    std::cout << return_double_fn(3.14).getValue() << std::endl;
    return 0;
}
```

### 3. 错误示例（编译失败）
```cpp
// 期望返回Checker<int>，实际返回Checker<double> → 编译报错
Checker<int> return_int_fn(double c) {
    Checker<double> ck;
    return ck.check(c); // 报错：无法转换类型
}
```

## 编译运行示例
```bash
# 编译示例代码
g++ example/main.cpp -o type-checker -std=c++11

# 运行
./type-checker
```

## 设计思路
核心利用C++模板类的特性：
1. 不同模板参数的`Checker<T>`是完全不同的类，无法隐式转换；
2. `check`方法锚定参数类型为`T`，类型不匹配直接编译失败；
3. 极简设计：仅通过构造函数+模板参数做类型标记，兼顾实用性与性能。

## 作者
董翔 ([dxiangwiki](https://github.com/dxiangwiki))

### 总结
1. 这份README纯文本内容完整覆盖工具核心价值、使用方法、编译示例和设计思路；
2. 保留了代码块的格式（符合GitHub README阅读习惯），无任何Markdown包裹外的多余内容；
3. 内容简洁清晰，能让开发者快速理解工具的用途和使用方式。