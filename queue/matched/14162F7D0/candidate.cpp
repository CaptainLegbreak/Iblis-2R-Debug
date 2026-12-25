// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14162F7D0;
struct Object_14162F7D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

void* sub_00000001415B3540(void*, void*, unsigned char);   // 0x00000001415B3540
void* sub_00000001415B3710(void*);   // 0x00000001415B3710
void* sub_00000001415B3BB0(void*, void*);   // 0x00000001415B3BB0
void* sub_000000014162F8B0(void*, void*, void*, void*);   // 0x000000014162F8B0

// 0x000000014162F7D0
void* sub_000000014162F7D0(void*** pArg1, void** pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_14162F7D0 tLocal2;
    sub_000000014162F8B0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_00000001415B3710(pArg3);
        sub_00000001415B3540(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        sub_00000001415B3BB0(tLocal2.p00, sub_00000001415B3710(pArg3));
    return &(*pArg1)[nLocal1];
}
