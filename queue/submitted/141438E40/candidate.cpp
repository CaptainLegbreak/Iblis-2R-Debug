// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_140534880_2;
struct Object_140534BF0_2;
struct Object_140534DF0;
struct Object_141438E40;
struct Object_141438E40;
struct Object_141438E40_2;
struct Object_141438E40_3;
struct Object_141438E40;
struct Object_141438E40_5;
struct Object_141438E40_6;
struct Object_141438E40_5;
struct Object_141438E40_8;
struct Object_141438E40;
struct Object_141438E40
{
    int _unk0x00[3];
};
struct Object_141438E40_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};
struct Object_141438E40_3
{
    void* _unk0x00[1];
};
struct Object_141438E40_5
{
    long long _unk0x00[2];
};
struct Object_141438E40_6
{
    void* p00;                          // 0x00
    void* a08[2];
};
struct Object_141438E40_8
{
    void* p00;                          // 0x00
    void* a08[1];
};

void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
void* sub_0000000140534BF0(Object_140534BF0_2*, void*, float);   // 0x0000000140534BF0
void* sub_0000000140534DF0(Object_140534880_2*, Object_140534DF0*, Object_140534880_2*);   // 0x0000000140534DF0
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern Object_141438E40 g_0000000145EC52B8;   // 0x0000000145EC52B8
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141438E40
void sub_0000000141438E40(float fArg1, float fArg2, void* pArg3, void* pArg4)
{
    Object_141438E40 tLocal1;
    tLocal1 = *(Object_141438E40*)pArg4;
    Object_141438E40_2 tLocal2;
    *(Object_141438E40*)(&tLocal2) = g_0000000145EC52B8;
    Object_141438E40_3 tLocal3;
    Object_141438E40 tLocal4;
    tLocal4 = *(Object_141438E40*)sub_000000014046CED0((Object_14046CED0*)(&tLocal3), (Object_14046CED0_1*)"", fArg2);
    Object_141438E40_6 tLocal5;
    Object_141438E40_5 tLocal6;
    tLocal6 = *(Object_141438E40_5*)sub_0000000140534BF0((Object_140534BF0_2*)(&tLocal5.a08), (void*)"", fArg1);
    Object_141438E40 tLocal8;
    Object_141438E40_8 tLocal7;
    tLocal8 = *(Object_141438E40*)sub_0000000140534DF0((Object_140534880_2*)(&tLocal7.a08), (Object_140534DF0*)(&tLocal6), (Object_140534880_2*)(&tLocal4));
    *(Object_141438E40*)(&tLocal2.n0C) = tLocal8;
    void* pLocal9 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal9, pArg3, &tLocal2, 1);
}
