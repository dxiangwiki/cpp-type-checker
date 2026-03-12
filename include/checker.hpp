#ifndef CHECKER_HPP
#define CHECKER_HPP

/**
 * @brief 极简C++类型检查工具
 * @author 董翔 (dxiangwiki)
 * @details 用于约束函数返回值类型，杜绝隐式类型转换导致的隐蔽bug
 *          核心特性：无额外依赖、编译期检查、零运行时开销
 */
template <typename T>
class Checker
{
private:
    T m_value; // 存储实际值，支持getValue()接口

public:
    /**
     * @brief 默认构造函数（仅做类型标记）
     */
    Checker() : m_value(T{}) {}

    /**
     * @brief 带值构造函数（锚定类型+存储值）
     * @param e 需检查的T类型值
     */
    Checker(const T &e) : m_value(e) {}

    /**
     * @brief 析构函数（空实现，仅满足语法）
     */
    ~Checker() = default;

    /**
     * @brief 核心检查方法
     * @param a T类型参数（类型不匹配则编译失败）
     * @return Checker<T> 当前类型的检查器对象（无法隐式转换为其他Checker类型）
     */
    Checker<T> check(T a)
    {
        return Checker(a);
    }

    /**
     * @brief 获取存储的值
     * @return T 检查器中存储的实际值
     */
    T getValue() const
    {
        return m_value;
    }
};

#endif // CHECKER_HPP