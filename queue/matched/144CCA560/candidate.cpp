// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144CCA560;
struct Object_144CCA560_1;
struct Object_144CCA560
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_144CCA560_1
{
    Object_144CCA560* p00;              // 0x00
};
struct Interface_144CCA560
{
    virtual void* vf0();
};

void sub_0000000144AB7040(void*, void*, void*);   // 0x0000000144AB7040
void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144CCA560
void sub_0000000144CCA560(int nArg1)
{
    Object_144CCA560_1* pLocal1 = (Object_144CCA560_1*)sub_0000000144B0C690();
    void* pLocal2 = pLocal1->p00->p10;
    void* pLocal3 = ((void* (*)(void*, int))pLocal2)(pLocal1, nArg1);
    if (!pLocal3)
    {
        return;
    }
    void* pLocal4 = ((Interface_144CCA560*)pLocal3)->vf0();
    if (!pLocal4)
    {
        return;
    }
    sub_0000000144AB7040(pLocal4, (void*)0xB5DD8A75C0000002ULL, 0);
}
