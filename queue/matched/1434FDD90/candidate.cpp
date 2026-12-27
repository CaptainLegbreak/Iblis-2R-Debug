// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct Base_1434FB540
{
    Base_1434FB540();   // 0x00000001434FAA40
    void* a00[2];
};
struct Class_1434FB540 : Base_1434FB540
{
    void* p10 = 0;
    void* p18 = 0;
    int n20 = 0;
    int n24 = 0;
    void* p28 = 0;
    int n30 = 0;
    void* p38 = 0;
    void* p40 = 0;
    int n48 = 0;
    int n4C = 0;
    int n50 = 0;
};
// 0x00000001434FB540 thunk ctor:Class_1434FB540
static_assert(sizeof(Class_1434FB540) == 88, "size");
void sub_00000001434FD9E0(void*, void*, int, void*);   // 0x00000001434FD9E0

// 0x00000001434FDD90
void* sub_00000001434FDD90(void* pArg1, int location)
{
    Class_1434FB540* pNode = new Class_1434FB540();
    if (location)
    {
        sub_00000001434FD9E0(pArg1, pNode, location, 0);
    }
    return pNode;
}
