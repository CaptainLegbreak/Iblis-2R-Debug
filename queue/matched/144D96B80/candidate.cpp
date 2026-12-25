// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144D96B80;
struct Object_144D96B80_1;
struct Object_144D96B80
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_144D96B80_1
{
    Object_144D96B80* p00;              // 0x00
};
struct Interface_144D96B80
{
    virtual void* vf0();
};

void sub_0000000144AB70E0(void*, void*, void*, void*);   // 0x0000000144AB70E0
void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144D96B80
void sub_0000000144D96B80(int nArg1, void* pArg2)
{
    Object_144D96B80_1* pLocal1 = (Object_144D96B80_1*)sub_0000000144B0C690();
    void* pLocal2 = pLocal1->p00->p10;
    void* pLocal3 = ((void* (*)(void*, int))pLocal2)(pLocal1, nArg1);
    if (!pLocal3)
    {
        return;
    }
    void* pLocal4 = ((Interface_144D96B80*)pLocal3)->vf0();
    if (!pLocal4)
    {
        return;
    }
    sub_0000000144AB70E0(pLocal4, (void*)0x1AE5268680000010ULL, pArg2, 0);
}
