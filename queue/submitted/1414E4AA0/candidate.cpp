// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_1414E4AA0;
struct Object_1414E4AA0_1;
struct Object_1414E4AA0_2;
struct Object_1414E4AA0_1;
struct Object_1414E4AA0_4;
struct Object_1414E4AA0_5;
struct Object_1414E4AA0_6;
struct Object_1414E4AA0_1;
struct Object_1414E4AA0_8;
struct Object_1414E4AA0_9;
struct Object_1414E4AA0_1;
struct Object_1414E4AA0_11;
struct Object_1414E4AA0_1;
struct Object_1414E4AA0_13;
struct Object_1414E4AA0
{
    __m128 n00;                         // 0x00
};
struct Object_1414E4AA0_1
{
    int _unk0x00[3];
};
struct Object_1414E4AA0_2
{
    void* _unk0x00[2];
};
struct Object_1414E4AA0_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
};
struct Object_1414E4AA0_5
{
    __m128 n00;                         // 0x00
};
struct Object_1414E4AA0_6
{
    void* _unk0x00[2];
};
struct Object_1414E4AA0_8
{
    __m128 n00;                         // 0x00
};
struct Object_1414E4AA0_9
{
    void* _unk0x00[2];
};
struct Object_1414E4AA0_11
{
    void* _unk0x00[2];
};
struct Object_1414E4AA0_13
{
    long long _unk0x00[6];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void* sub_00000001414E48C0(void*, void*);   // 0x00000001414E48C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001414E4AA0
void* sub_00000001414E4AA0(void* pArg1, Object_1414E4AA0* pArg2, Object_1414E4AA0_5* pArg3, Object_1414E4AA0_8* pArg4, void* pArg5)
{
    __m128 nLocal1 = pArg2->n00;
    Object_1414E4AA0_2 tLocal2;
    Object_1414E4AA0_1 tLocal3;
    tLocal3 = *(Object_1414E4AA0_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2), &nLocal1);
    Object_1414E4AA0_4 tLocal4;
    *(Object_1414E4AA0_1*)(&tLocal4) = tLocal3;
    __m128 nLocal5 = pArg3->n00;
    Object_1414E4AA0_1 tLocal7;
    Object_1414E4AA0_6 tLocal6;
    tLocal7 = *(Object_1414E4AA0_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal6), &nLocal5);
    *(Object_1414E4AA0_1*)(&tLocal4.n0C) = tLocal7;
    __m128 nLocal8 = pArg4->n00;
    Object_1414E4AA0_1 tLocal10;
    Object_1414E4AA0_9 tLocal9;
    tLocal10 = *(Object_1414E4AA0_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal9), &nLocal8);
    *(Object_1414E4AA0_1*)(&tLocal4.n18) = tLocal10;
    Object_1414E4AA0_11 tLocal11;
    Object_1414E4AA0_1 tLocal12;
    tLocal12 = *(Object_1414E4AA0_1*)sub_00000001414E48C0(&tLocal11, pArg5);
    *(Object_1414E4AA0_1*)(&tLocal4.n24) = tLocal12;
    *(Object_1414E4AA0_13*)pArg1 = *(Object_1414E4AA0_13*)(&tLocal4);
    return pArg1;
}
