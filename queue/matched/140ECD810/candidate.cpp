// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140ECD810;
struct Object_140ECD810_1;
struct Object_140ECD810_2;
struct Object_140ECD810_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
};
struct Object_140ECD810_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECD810
{
    Object_140ECD810_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECD810_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int _unk0x04;
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140ECF9B0(D2GameStrc*, UNIT*);   // 0x0000000140ECF9B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ECD810
void sub_0000000140ECD810(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD810* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    Object_140ECD810_1* pLocal3 = pArg3->p28;
    Object_140ECD810_2* pLocal4 = pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 >= pLocal3->an90[(unsigned long long)(unsigned int)nLocal5] && nLocal1 <= pLocal3->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        Object_1409F7650_1 tLocal6;
        UNITS_GetCoords(pArg2, &tLocal6);
        Object_1409F7650_1 tLocal7;
        UNITS_GetCoords(pLocal2, &tLocal7);
        if (sub_000000014041DF40(tLocal6.n00 - tLocal7.n00) <= 2 && pArg1->nFrame > pLocal4->n44)
        {
            pLocal4->n44 = pLocal3->an9C[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
            switch (sub_0000000140ECF9B0(pArg1, (UNIT*)pArg2))
            {
            case 1:
                if (pLocal3->an1C4[0] >= 0)
                {
                    pLocal4->n4C = pLocal3->anA2[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
                    sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal3->an1D4[0], pLocal3->an1C4[0], pLocal2, 0, 0, 0);
                    return;
                }
                break;
            default:
                sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal2);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 30);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 40);
}
