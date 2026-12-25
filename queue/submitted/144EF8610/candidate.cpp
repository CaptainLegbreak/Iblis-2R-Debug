// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_144EF8610
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int, int, int, void*, void*);
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144EF8610
void sub_0000000144EF8610(int nArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144B0C690();
    ((Interface_144EF8610*)pLocal1)->vf5(0x71240E35, 10, nArg1, pArg2, pArg3);
}
