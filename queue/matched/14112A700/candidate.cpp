// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14112A700;
struct Object_14112A700_1;
struct Object_14112A700_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14112A700
{
    char _unk0x00[0xB8];
};

void* sub_000000014052E260(void*);   // 0x000000014052E260
void* sub_0000000140867980(void*, void*, unsigned char);   // 0x0000000140867980
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_000000014112CB60(void*, void*, void*, void*);   // 0x000000014112CB60

// 0x000000014112A700
void* sub_000000014112A700(Object_14112A700** pArg1, Object_14112A700* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_14112A700_1 tLocal2;
    sub_000000014112CB60(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_000000014052E260(pArg3);
        sub_0000000140867980(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        MoveFrom(tLocal2.p00, sub_000000014052E260(pArg3));
    return &(*pArg1)[nLocal1];
}
