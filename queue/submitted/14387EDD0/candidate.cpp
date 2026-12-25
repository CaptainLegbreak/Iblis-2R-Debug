// std::vector's _Emplace_back_with_unused_capacity of the STL that comes with MSVC 2019; the value's type is a placeholder.
struct Vector_14387EDD0
{
    void* _Myproxy;                         // 0x00
    void** _Myfirst;                        // 0x08
    void** _Mylast;                         // 0x10
    void** _Myend;                          // 0x18

    void _Orphan_range(void** _First, void** _Last) const;   // 0x000000014391D8E0
    void sub_000000014387EDD0(void*& _Val);
};
void*& sub_0000000140884DA0(void*&);   // 0x0000000140884DA0
// iblis: differs the object is seen here through a placeholder type of this unit
void** sub_00000001438823C0(void**);   // 0x00000001438823C0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014391CFA0(void*);   // 0x000000014391CFA0
void sub_0000000143883190(void*, void**, void*&);   // 0x0000000143883190
// iblis: differs the value is passed by reference here

// 0x000000014387EDD0
void Vector_14387EDD0::sub_000000014387EDD0(void*& _Val)
{
    auto& _My_data = *this;
    void**& _Mylast = _My_data._Mylast;
    sub_0000000143883190(sub_000000014391CFA0(this), sub_00000001438823C0(_Mylast), sub_0000000140884DA0(_Val));
    _Orphan_range(_Mylast, _Mylast);
    void*& _Result = *_Mylast;
    (void)_Result;
    ++_Mylast;
}
