// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_144A28650
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int);
};

extern char g_000000014B896A78[];   // 0x000000014B896A78
bool sub_0000000144A289A0(void*);   // 0x0000000144A289A0
void* sub_0000000144A289E0(void*);   // 0x0000000144A289E0

// 0x0000000144A28650
void sub_0000000144A28650(int nArg1)
{
    if (sub_0000000144A289A0(g_000000014B896A78))
    {
        void* pLocal1 = sub_0000000144A289E0(g_000000014B896A78);
        ((Interface_144A28650*)pLocal1)->vf5(nArg1);
    }
}
