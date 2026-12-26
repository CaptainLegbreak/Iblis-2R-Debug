// iblis: std:c++17
struct Any_141094160
{
    Any_141094160();   // 0x00000001410929C0
    ~Any_141094160();   // 0x0000000141094160
    void* a00[5];
};
struct Return_141092980
{
    Return_141092980(Any_141094160&&);   // 0x0000000141092980
    ~Return_141092980();
    void* a00[5];
};
struct Handle_141094BC0
{
    ~Handle_141094BC0();   // 0x00000001410941F0
    void* a00[5];
};
struct Policy_1414F5C70
{
    Any_141094160 sub_00000001414F5C70(void* const&);   // 0x00000001414F5C70
};
void* sub_0000000141094BC0(Handle_141094BC0&);   // 0x0000000141094BC0
// iblis: differs the types it is used with here
void* sub_0000000141525530(void*);   // 0x0000000141525530
void sub_00000001415323A0();   // 0x00000001415323A0
void* sub_000000014151D600(void (* const&)(), void*);   // 0x000000014151D600
// iblis: differs the types it is used with here
// 0x0000000141519880
Return_141092980 sub_0000000141519880(Handle_141094BC0 tHandle)
{
    Policy_1414F5C70 tPolicy{};
    void* pObject = sub_0000000141525530(sub_0000000141094BC0(tHandle));
    if constexpr (true)
    {
        return pObject ? tPolicy.sub_00000001414F5C70(sub_000000014151D600(sub_00000001415323A0, pObject)) : Any_141094160();
    }
}
