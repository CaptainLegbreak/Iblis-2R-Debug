// iblis: std:c++17
struct Type_141540FE0;
struct Result_141092980
{
    ~Result_141092980();   // 0x0000000141094160
    void* a00[5];
};
struct Value_1410929C0
{
    Value_1410929C0();   // 0x00000001410929C0
    Value_1410929C0(Result_141092980&&);   // 0x0000000141092980
    ~Value_1410929C0();   // 0x0000000141094160
    void* a00[5];
};
struct Value_141092980
{
    Value_141092980(Value_1410929C0&&);   // 0x0000000141092980
    ~Value_141092980();   // 0x0000000141094160
    void* a00[5];
};
struct Handle_1412658C0
{
    ~Handle_1412658C0();   // 0x00000001410941F0
    void* a00[5];
};
struct Handle_1412C4500
{
    Handle_1412C4500(void*);   // 0x00000001412C4500
    Handle_1412C4500(const Handle_1412C4500&);
    void* a00[5];
};
void* sub_00000001412658C0(Handle_1412658C0&);   // 0x00000001412658C0
// iblis: differs the types it is used with here
struct Node_14153BC40 { void* a00[8]; Result_141092980 (*p40)(Handle_1412C4500, void*); };
struct Object_14153BC40
{
    Node_14153BC40* p00;
    Value_141092980 sub_000000014153BC40(Handle_1412658C0, void*, void*);
    void* sub_0000000141540FE0();   // 0x0000000141540FE0
};
// 0x000000014153BC40
Value_141092980 Object_14153BC40::sub_000000014153BC40(Handle_1412658C0 tHandle, void* pArg4, void* pArg5)
{
    return pArg5 == sub_0000000141540FE0() ? Value_1410929C0(p00->p40(sub_00000001412658C0(tHandle), pArg4)) : Value_1410929C0();
}
