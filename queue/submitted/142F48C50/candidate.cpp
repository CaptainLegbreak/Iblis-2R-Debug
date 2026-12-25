// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_142F48C50;
struct Object_142F48C50_1;
struct Object_142F48C50_2;
struct Object_142F48C50
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
};
struct Object_142F48C50_1
{
    int _unk0x00[3];
};
struct Object_142F48C50_2
{
    char _unk0x00[0x1C];
    float f1C;                          // 0x1C
};

void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_000000014128DFF0(void*, int);   // 0x000000014128DFF0

// 0x0000000142F48C50
void sub_0000000142F48C50(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_142F48C50 tLocal1;
    tLocal1.f00 = 1.0f;
    tLocal1.f04 = 0.0f;
    tLocal1.f08 = 0.0f;
    *(Object_142F48C50_1*)(&tLocal1.n14) = *(Object_142F48C50_1*)(&tLocal1);
    tLocal1.f10 = 0.0f;
    Object_142F48C50_2* pLocal2 = (Object_142F48C50_2*)sub_000000014128DFF0(pArg6, nArg2);
    if (pLocal2)
    {
        tLocal1.f10 = pLocal2->f1C;
    }
    sub_00000001406D30F0(pArg5, sub_00000001406E8540((D2Record141374A40Strc*)pArg4), &tLocal1.f10, 0);
}
