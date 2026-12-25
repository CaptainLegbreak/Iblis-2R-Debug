// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040DD50;
struct Object_14069E330;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E30;
struct Object_1415B7510;
struct Object_1415B8C40;
struct Object_140893E00;
struct Object_140893E00_1;
struct Object_140893E00_2;
struct Object_140893E00_3;
struct Object_140893E00
{
    char _unk0x00[0x9C];
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0xF];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x7];
    int nB4;                            // 0xB4
    char _unk0xB8[0xD8];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x3];
    int n194;                           // 0x194
    void* p198;                         // 0x198
    float f1A0;                         // 0x1A0
};
struct Object_140893E00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    float f50;                          // 0x50
    char _unk0x54[0xC];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    int n68;                            // 0x68
    char _unk0x6C[0x84];
};
struct Object_140893E00_2
{
    long long _unk0x00[2];
};
struct Object_140893E00_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
bool sub_00000001415B6E30(Object_1415B6E30*);   // 0x00000001415B6E30
void* sub_00000001415B8C40(Object_1415B8C40*);   // 0x00000001415B8C40
int sub_00000001416EAAB0(float, int);   // 0x00000001416EAAB0

// 0x0000000140893E00
void* sub_0000000140893E00(Object_140893E00* pArg1)
{
    if (pArg1->n194 || pArg1->n190)
    {
        Object_140893E00_1 tLocal1;
        if (pArg1->p198 && sub_00000001415B6E30((Object_1415B6E30*)pArg1->p198))
        {
            sub_000000014040DD50((Object_14040DD50*)(&tLocal1.n40));
            *(Object_140893E00_2*)(&tLocal1.n40) = *(Object_140893E00_2*)(&pArg1->n9C);
            tLocal1.f50 = pArg1->f1A0;
            *(Object_140893E00_2*)(&tLocal1.n60) = *(Object_140893E00_2*)(&pArg1->nAC);
            tLocal1.n60 += pArg1->nB4;
            tLocal1.n68 = ((Object_140893E00_3*)sub_000000014069E3F0(pArg1, &tLocal1.n30))->n08 - pArg1->nB4;
            tLocal1.p20 = pArg1->p198;
            tLocal1.f10 = sub_000000014069E380((Object_14069E330*)pArg1);
            tLocal1.p18 = sub_00000001415B0EA0((Object_14069E330*)pArg1, (void**)(&tLocal1.n28));
            sub_00000001415B6B30((Object_1415B6B30*)tLocal1.p20, (Object_1415B6B30_1*)tLocal1.p18, (Object_1415B7510*)(&tLocal1.n40), tLocal1.f10);
        }
        else
        {
            sub_000000014069E3F0(pArg1, &tLocal1);
            tLocal1.n00 += pArg1->nB4;
            tLocal1.n08 -= pArg1->nB4;
            sub_0000000141002B60(tLocal1.n00, tLocal1.n04, tLocal1.n00 + tLocal1.n08, tLocal1.n04 + tLocal1.n0C, 0, sub_00000001416EAAB0(pArg1->f1A0, 0), 1);
        }
        return sub_00000001415B8C40((Object_1415B8C40*)pArg1);
    }
}
