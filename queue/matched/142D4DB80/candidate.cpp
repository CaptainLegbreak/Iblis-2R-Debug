// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4DB80;
struct Object_142D4DB80_1;
struct Object_142D4DB80_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_142D4DB80
{
    char _unk0x00[0x68];
};

void* sub_0000000142D4DF00(void*, void*, void*, unsigned char);   // 0x0000000142D4DF00
void sub_0000000142D4E230(void*, void*);   // 0x0000000142D4E230
void* sub_0000000142D4E2A0(void*, void*, void*);   // 0x0000000142D4E2A0
void* sub_0000000142D4E390(void*, void*);   // 0x0000000142D4E390
void* sub_0000000142D541E0(void*, void*, void*, void*);   // 0x0000000142D541E0

// 0x0000000142D4DB80
void* sub_0000000142D4DB80(Object_142D4DB80** pArg1, Object_142D4DB80* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000142D4E390(pArg3, pArg4);
    Object_142D4DB80_1 tLocal3;
    sub_0000000142D541E0(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_0000000142D4E390(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000142D4E230(&pLocal4, pLocal2);
        sub_0000000142D4E2A0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000142D4DF00(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
