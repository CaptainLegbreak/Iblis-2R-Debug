// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141015CE0;
struct Object_141015CE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};

void* sub_0000000140366A30(void*, void*, void*, unsigned char);   // 0x0000000140366A30
void* sub_0000000140366AE0(void*, void*);   // 0x0000000140366AE0
void* sub_0000000140BED600(void*, void*);   // 0x0000000140BED600
void sub_00000001410163D0(void*, void*);   // 0x00000001410163D0
void* sub_0000000141017930(void*, void*, void*);   // 0x0000000141017930
void* sub_000000014102AEE0(void*, void*, void*, void*);   // 0x000000014102AEE0

// 0x0000000141015CE0
void* sub_0000000141015CE0(int** pArg1, int* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000140366AE0(pArg3, pArg4);
    Object_141015CE0 tLocal3;
    sub_000000014102AEE0(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_0000000140BED600(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_00000001410163D0(&pLocal4, pLocal2);
        sub_0000000141017930(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000140366A30(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
