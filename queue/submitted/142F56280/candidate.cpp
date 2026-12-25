// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F56280;
struct Object_142F56280_1;
struct Object_142F56280_1
{
    char _unk0x00[0x8];
};
struct Object_142F56280
{
    Object_142F56280_1* p00;                // 0x00
    Object_142F56280_1* p08;                // 0x08
    void* _unk0x10[2];
};

void sub_0000000141031F90(void*, void*, unsigned char);   // 0x0000000141031F90
void* sub_0000000142F56740(void*, void*, void*, void*);   // 0x0000000142F56740

// 0x0000000142F56280
void* sub_0000000142F56280(void*** pArg1, void** pArg2, Object_142F56280_1* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142F56280 tLocal2;
    sub_0000000142F56740(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        sub_0000000141031F90(tLocal2.p08, pArg3, nLocal3);
    }
    else
        *tLocal2.p00 = *pArg3;
    return &(*pArg1)[nLocal1];
}
