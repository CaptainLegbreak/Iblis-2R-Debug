// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_1414E48C0;
struct Object_1414E48C0_1;
struct Object_1414E4940;
struct Object_1414E4940_1;
struct Object_1414E4940_2;
struct Object_1414E4940_1;
struct Object_1414E4940_4;
struct Object_1414E4940_5;
struct Object_1414E4940_6;
struct Object_1414E4940_1;
struct Object_1414E4940_8;
struct Object_1414E4940_1;
struct Object_1414E4940_10;
struct Object_1414E4940
{
    __m128 n00;                         // 0x00
};
struct Object_1414E4940_1
{
    int _unk0x00[3];
};
struct Object_1414E4940_2
{
    void* _unk0x00[2];
};
struct Object_1414E4940_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
};
struct Object_1414E4940_5
{
    __m128 n00;                         // 0x00
};
struct Object_1414E4940_6
{
    void* _unk0x00[2];
};
struct Object_1414E4940_8
{
    void* _unk0x00[2];
};
struct Object_1414E4940_10
{
    int _unk0x00[9];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void* sub_00000001414E48C0(Object_1414E48C0*, Object_1414E48C0_1*);   // 0x00000001414E48C0

// 0x00000001414E4940
void* sub_00000001414E4940(void* pArg1, Object_1414E4940* pArg2, Object_1414E4940_5* pArg3, void* pArg4)
{
    __m128 nLocal1 = pArg2->n00;
    Object_1414E4940_2 tLocal2;
    Object_1414E4940_1 tLocal3;
    tLocal3 = *(Object_1414E4940_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2), &nLocal1);
    Object_1414E4940_4 tLocal4;
    *(Object_1414E4940_1*)(&tLocal4) = tLocal3;
    __m128 nLocal5 = pArg3->n00;
    Object_1414E4940_1 tLocal7;
    Object_1414E4940_6 tLocal6;
    tLocal7 = *(Object_1414E4940_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal6), &nLocal5);
    *(Object_1414E4940_1*)(&tLocal4.n0C) = tLocal7;
    Object_1414E4940_1 tLocal9;
    Object_1414E4940_8 tLocal8;
    tLocal9 = *(Object_1414E4940_1*)sub_00000001414E48C0((Object_1414E48C0*)(&tLocal8), (Object_1414E48C0_1*)pArg4);
    *(Object_1414E4940_1*)(&tLocal4.n18) = tLocal9;
    *(Object_1414E4940_10*)pArg1 = *(Object_1414E4940_10*)(&tLocal4);
    return pArg1;
}
