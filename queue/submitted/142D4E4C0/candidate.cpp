// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4E4C0;
struct Object_142D4E4C0_1;
struct Object_142D4E4C0_2;
struct Object_142D4E4C0_2
{
    void* _unk0x00[2];
};
struct Object_142D4E4C0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_142D4E4C0
{
    char _unk0x00[0x10];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D4CC00(void*);   // 0x0000000142D4CC00
void* sub_0000000142D50460(void*, void*);   // 0x0000000142D50460
void* sub_0000000142D53D90(void*, void*, void*, void*);   // 0x0000000142D53D90

// 0x0000000142D4E4C0
void* sub_0000000142D4E4C0(Object_142D4E4C0** pArg1, Object_142D4E4C0* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142D4E4C0_1 tLocal2;
    sub_0000000142D53D90(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)16, tLocal2.p08);
        sub_0000000142D4CC00(pLocal3);
    }
    else
    {
        Object_142D4E4C0_2 tLocal4;
        sub_0000000142D50460(tLocal2.p00, sub_0000000142D4CC00(&tLocal4));
    }
    return &(*pArg1)[nLocal1];
}
