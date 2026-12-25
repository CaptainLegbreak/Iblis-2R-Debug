// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_1408A75A0_1;
struct Object_141457AB0;
struct Object_1414E48C0;
struct Object_1414E48C0_1;
struct Object_1414E38F0;
struct Object_1414E38F0_1;
struct Object_1414E38F0_2;
struct Object_1414E38F0_3;
struct Object_1414E38F0_4;
struct Object_1414E38F0_5;
struct Object_1414E38F0_6;
struct Object_1414E38F0_5;
struct Object_1414E38F0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
};
struct Object_1414E38F0_1
{
    int _unk0x00[3];
};
struct Object_1414E38F0_2
{
    void* _unk0x00[2];
};
struct Object_1414E38F0_3
{
    __m128 n00;                         // 0x00
};
struct Object_1414E38F0_4
{
    void* _unk0x00[2];
};
struct Object_1414E38F0_5
{
    long long _unk0x00[8];
};
struct Object_1414E38F0_6
{
    void* _unk0x00[8];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void* sub_00000001408A75A0(Object_1408A75A0_1*, void*, void*);   // 0x00000001408A75A0
void sub_00000001410CA580(void*, void*, void*, int);   // 0x00000001410CA580
void* sub_0000000141457AB0(Object_141457AB0*);   // 0x0000000141457AB0
void* sub_00000001414E48C0(Object_1414E48C0*, Object_1414E48C0_1*);   // 0x00000001414E48C0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0

// 0x00000001414E38F0
void sub_00000001414E38F0(void* pArg1, Object_1414E38F0_3* pArg2, float fArg3, void* pArg4)
{
    Object_1414E38F0 tLocal1;
    tLocal1.f00 = fArg3 * 0.5f;
    tLocal1.f04 = fArg3 * 0.5f;
    Object_1414E38F0_2 tLocal2;
    *(Object_1414E38F0_1*)(&tLocal1.n18) = *(Object_1414E38F0_1*)sub_00000001414E48C0((Object_1414E48C0*)(&tLocal2), (Object_1414E48C0_1*)pArg4);
    *(Object_1414E38F0_1*)(&tLocal1.n08) = *(Object_1414E38F0_1*)(&tLocal1.n18);
    __m128 nLocal3 = pArg2->n00;
    Object_1414E38F0_4 tLocal4;
    *(Object_1414E38F0_1*)(&tLocal1.n28) = *(Object_1414E38F0_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal4), &nLocal3);
    Object_1414E38F0_5 tLocal6;
    Object_1414E38F0_6 tLocal5;
    tLocal6 = *(Object_1414E38F0_5*)sub_00000001408A75A0((Object_1408A75A0_1*)(&tLocal5), &tLocal1.n28, sub_0000000141457AB0((Object_141457AB0*)sub_0000000142B837F0(sub_0000000142B78350())));
    void* pLocal7 = sub_0000000142B78350();
    sub_00000001410CA580(pLocal7, &tLocal6, &tLocal1, 0);
}
