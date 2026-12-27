// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStatTableStrc;
struct Object_140C26940_1;
struct D2DamageStatTableStrc
{
    int* pValue;                        // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};
struct Object_140C26940_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    int an30[1];                            // 0x30
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC54A0(void*, void*, void*, int, int, int, int, void*, void*, int);   // 0x0000000140BC54A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140BC5D20(void*, void*, void*, int, void*);   // 0x0000000140BC5D20
int sub_0000000140C266D0(void*, void*);   // 0x0000000140C266D0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C26940(Object_140C26940_1*, D2DamageStatTableStrc*, int);   // 0x0000000140C26940
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C26A90
int sub_0000000140C26A90(Object_140C26940_1* pArg1, D2DamageStatTableStrc* pArg2, int nArg3)
{
    int* pLocal1 = pArg2->pValue;
    int nLocal2 = *pLocal1;
    if (nLocal2 <= 0)
    {
        *pLocal1 = 0;
        return 0;
    }
    int nLocal3 = nLocal2;
    int nLocal4 = sub_0000000140C266D0(pArg1, pArg2);
    if (nArg3 != 0)
    {
        if (nLocal4 > 0)
            nLocal4 = 0;
    }
    else
        nLocal3 -= pArg1->an30[pArg2->n20];
    if (nLocal3 > 0 && nLocal4 != 0)
    {
        nLocal4 = nLocal4 < 100 ? nLocal4 : 100;
        nLocal3 = (int)sub_000000014040F460(nLocal3, 100 - nLocal4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x63B);
    }
    sub_0000000140BC54A0(pArg1->p00, pArg1->p10, pArg1->p18, nLocal2, nLocal4, pArg1->an30[pArg2->n20], nLocal3, pArg2->p30, pArg1->p28, pArg2->n38);
    nLocal2 = nLocal3;
    if (nArg3 == 0)
    {
        nLocal3 = sub_0000000140C26940(pArg1, pArg2, nLocal2);
        sub_0000000140BC5D20(pArg1->p00, pArg1->p10, pArg1->p18, nLocal2 - nLocal3, pArg2->p30);
    }
    *pLocal1 = nLocal3;
    return nLocal3;
}
