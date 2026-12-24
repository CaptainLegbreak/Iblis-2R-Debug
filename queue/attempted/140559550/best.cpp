struct __std_type_info_data
{
    const char* _UndecoratedName;
    const char _DecoratedName[1];
};

extern "C" int __cdecl __std_type_info_compare(const __std_type_info_data* _Lhs, const __std_type_info_data* _Rhs);

class type_info
{
public:
    bool operator==(const type_info& _Other) const noexcept;   // 0x000000014055A850

    virtual ~type_info() noexcept;

private:
    mutable __std_type_info_data _Data;
};

struct Object_140A76DD0
{
    virtual ~Object_140A76DD0();
};

// 0x0000000140559550
bool sub_0000000140559550(const Object_140A76DD0* pFirst, const Object_140A76DD0* pSecond)
{
    const type_info& tFirst = typeid(*pFirst);
    return tFirst == typeid(*pSecond);
}
