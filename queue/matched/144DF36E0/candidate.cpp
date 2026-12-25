// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144DF36E0;
struct Object_144DF36E0_1;
struct Object_144DF36E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_144DF36E0_1
{
    Object_144DF36E0* p00;              // 0x00
};
struct Interface_144DF36E0
{
    virtual void* vf0();
};

void sub_0000000144AB7040(void*, void*, void*);   // 0x0000000144AB7040
void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144DF36E0
void sub_0000000144DF36E0(int nArg1)
{
    Object_144DF36E0_1* pLocal1 = (Object_144DF36E0_1*)sub_0000000144B0C690();
    void* pLocal2 = pLocal1->p00->p10;
    void* pLocal3 = ((void* (*)(void*, int))pLocal2)(pLocal1, nArg1);
    if (!pLocal3)
    {
        return;
    }
    void* pLocal4 = ((Interface_144DF36E0*)pLocal3)->vf0();
    if (!pLocal4)
    {
        return;
    }
    sub_0000000144AB7040(pLocal4, (void*)0xDBC01A89C0000001ULL, 0);
}
