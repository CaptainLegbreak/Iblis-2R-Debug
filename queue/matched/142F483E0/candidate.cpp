// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_1410CA130;
struct Object_142D6B080;
struct Object_142F483E0;
struct Object_142F483E0_1;
struct Object_142F483E0_2;
struct Object_142F483E0;
struct Object_142F483E0;
struct Object_142F483E0_5;
struct Object_142F483E0;
struct Object_142F483E0_7;
struct Object_142F483E0_8;
struct Object_142F483E0;
struct Object_142F483E0
{
    int _unk0x00[3];
};
struct Object_142F483E0_1
{
    void* _unk0x00[2];
};
struct Object_142F483E0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3B];
    unsigned char n64;                  // 0x64
};
struct Object_142F483E0_5
{
    void* _unk0x00[2];
};
struct Object_142F483E0_7
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};
struct Object_142F483E0_8
{
    void* _unk0x00[2];
};

void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
void* sub_0000000142D6B080(Object_142D6B080*, char);   // 0x0000000142D6B080

// 0x0000000142F483E0
void sub_0000000142F483E0(void* pArg1, int nArg2, Object_142F483E0_2* pArg3, void* pArg4, void* pArg5)
{
    Object_142F483E0_1 tLocal1;
    Object_142F483E0 tLocal2;
    tLocal2 = *(Object_142F483E0*)sub_0000000142D6B080((Object_142D6B080*)(&tLocal1), (char)pArg3->n64);
    Object_142F483E0 tLocal3;
    tLocal3 = tLocal2;
    Object_142F483E0_5 tLocal4;
    Object_142F483E0 tLocal5;
    tLocal5 = *(Object_142F483E0*)sub_000000014046CED0((Object_14046CED0*)(&tLocal4), (Object_14046CED0_1*)(&pArg3->n28), -0.5f);
    Object_142F483E0_7 tLocal6;
    *(Object_142F483E0*)(&tLocal6) = tLocal5;
    Object_142F483E0 tLocal8;
    Object_142F483E0_8 tLocal7;
    tLocal8 = *(Object_142F483E0*)sub_000000014046CED0((Object_14046CED0*)(&tLocal7), (Object_14046CED0_1*)(&pArg3->n28), 0.5f);
    *(Object_142F483E0*)(&tLocal6.n0C) = tLocal8;
    sub_00000001410CA130((Object_1410CA130*)pArg5, sub_00000001406E8540((D2Record141374A40Strc*)pArg4), &tLocal6, 0);
}
