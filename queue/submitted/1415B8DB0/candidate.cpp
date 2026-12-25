// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B8DB0;
struct Object_1415B8DB0_1;
struct Object_1415B8DB0_2;
struct Object_1415B8DB0_3;
struct Object_1415B8DB0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[2];
};
struct Object_1415B8DB0_1
{
    char _unk0x00[0xAC];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x3];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    char _unk0xBC[0x94];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x3];
    float f154;                         // 0x154
};
struct Object_1415B8DB0_2
{
    float f00;                          // 0x00
};
struct Object_1415B8DB0_3
{
    long long _unk0x00[2];
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0

// 0x00000001415B8DB0
void sub_00000001415B8DB0(Object_1415B8DB0_1* pArg1, float fArg2)
{
    Object_1415B8DB0 tLocal1;
    tLocal1.f00 = 1.0f;
    tLocal1.f04 = 0.0f;
    pArg1->f154 = ((Object_1415B8DB0_2*)sub_0000000140539080(&fArg2, &tLocal1.f04, &tLocal1))->f00;
    *(Object_1415B8DB0_3*)(&pArg1->nAC) = *(Object_1415B8DB0_3*)sub_000000014069E3F0(pArg1, &tLocal1.n0C);
    if (pArg1->n150)
    {
        pArg1->nB4 = (int)((float)pArg1->nB4 * pArg1->f154);
        return;
    }
    tLocal1.n08 = pArg1->nB8;
    pArg1->nB8 = (int)((float)pArg1->nB8 * pArg1->f154);
    pArg1->nB0 = tLocal1.n08 - pArg1->nB8 + pArg1->nB0;
}
