// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_144DCEBD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(int);
};
struct Interface_144DCEBD0_1
{
    virtual void* vf0();
};

void sub_0000000144AB70E0(void*, void*, void*, void*);   // 0x0000000144AB70E0
void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144DCEBD0
void sub_0000000144DCEBD0(int nArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144B0C690();
    void* pLocal2 = ((Interface_144DCEBD0*)pLocal1)->vf2(nArg1);
    if (!pLocal2)
    {
        return;
    }
    void* pLocal3 = ((Interface_144DCEBD0_1*)pLocal2)->vf0();
    if (!pLocal3)
    {
        return;
    }
    sub_0000000144AB70E0(pLocal3, (void*)0x3FE5849E80000002ULL, pArg2, 0);
}
