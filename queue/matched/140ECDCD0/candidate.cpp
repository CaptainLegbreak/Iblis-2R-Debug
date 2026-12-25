// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140ECDCD0;
struct Object_140ECDCD0_1;
struct Object_140ECDCD0_2;
struct UNIT;
struct Object_140ECDCD0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ECDCD0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x126];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECDCD0
{
    Object_140ECDCD0_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECDCD0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140ECDCD0
void sub_0000000140ECDCD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECDCD0* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    Object_140ECDCD0_1* pLocal3 = pArg3->p28;
    Object_140ECDCD0_2* pLocal4 = pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if (!pLocal2)
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (nLocal1 > pLocal3->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pLocal4->n44 >= pLocal3->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pLocal3->an1C4[0] >= 0 && pLocal4->n48 == 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal3->an1D4[0], pLocal3->an1C4[0], pLocal2, 0, 0, 0);
        ++pLocal4->n44;
        pLocal4->n48 = 1;
        return;
    }
    pLocal4->n48 = 0;
    sub_0000000140CC9980(pArg1, pArg2, pLocal3->an9C[(unsigned long long)(unsigned int)nLocal5]);
}
