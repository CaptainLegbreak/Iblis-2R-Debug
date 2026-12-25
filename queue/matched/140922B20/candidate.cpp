// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140922B20;
struct Object_140922B20
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
    void* _unk0x10[2];
};

void sub_000000014037F3C0(int*, int*, unsigned char);   // 0x000000014037F3C0
void* sub_0000000140922CC0(void*, void*, void*, void*);   // 0x0000000140922CC0

// 0x0000000140922B20
void* sub_0000000140922B20(int** pArg1, int* pArg2, int* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_140922B20 tLocal2;
    sub_0000000140922CC0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        sub_000000014037F3C0(tLocal2.p08, pArg3, nLocal3);
    }
    else
        *tLocal2.p00 = *pArg3;
    return &(*pArg1)[nLocal1];
}
