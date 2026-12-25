// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140ECD660;
struct Object_140ECD660_1;
struct Object_140ECD660_2;
struct UNIT;
struct Object_140ECD660_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ECD660_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140ECD660
{
    Object_140ECD660_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECD660_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140ECD660
void sub_0000000140ECD660(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD660* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    Object_140ECD660_1* pLocal3 = pArg3->p28;
    Object_140ECD660_2* pLocal4 = pArg3->p00;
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
    if (pLocal4->n48 == 0)
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        ++pLocal4->n44;
        pLocal4->n48 = 1;
        return;
    }
    pLocal4->n48 = 0;
    sub_0000000140CC9980(pArg1, pArg2, pLocal3->an9C[(unsigned long long)(unsigned int)nLocal5]);
}
