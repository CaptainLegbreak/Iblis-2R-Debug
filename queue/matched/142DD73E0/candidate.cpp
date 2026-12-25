// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431B56B0;
struct Object_142DD73E0;
struct Object_142DD73E0_1;
struct Object_142DD73E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x488];
    unsigned char n498;                 // 0x498
    unsigned char n499;                 // 0x499
    char _unk0x49A[0x6];
    unsigned char n4A0;                 // 0x4A0
    char _unk0x4A1[0x87];
    unsigned char n528;                 // 0x528
    char _unk0x529[0xF];
    unsigned char n538;                 // 0x538
    char _unk0x539[0xF];
    unsigned char n548;                 // 0x548
    char _unk0x549[0x7];
    unsigned char n550;                 // 0x550
    char _unk0x551[0x6F];
    int n5C0;                           // 0x5C0
    int n5C4;                           // 0x5C4
    unsigned char n5C8;                 // 0x5C8
    char _unk0x5C9[0x17];
    int n5E0;                           // 0x5E0
    unsigned char n5E4;                 // 0x5E4
};
struct Object_142DD73E0_1
{
    long long _unk0x00[3];
};

extern char g_0000000147A87378[];   // 0x0000000147A87378
extern char g_0000000147A873F0[];   // 0x0000000147A873F0
extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DD54F0(void*);   // 0x0000000142DD54F0
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void sub_0000000142DD6B20(void*);   // 0x0000000142DD6B20
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DDD0B0(void*);   // 0x0000000142DDD0B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DDD760(void*);   // 0x0000000142DDD760
void* sub_00000001431B56B0(Object_1431B56B0*);   // 0x00000001431B56B0

// 0x0000000142DD73E0
void* sub_0000000142DD73E0(Object_142DD73E0* pArg1)
{
    sub_0000000142DD6B20(pArg1);
    sub_00000001431B56B0((Object_1431B56B0*)(&pArg1->p08));
    pArg1->p00 = g_0000000147A87378;
    pArg1->p08 = g_0000000147A873F0;
    pArg1->n498 = 0;
    pArg1->n499 = 0;
    sub_0000000142DDD0B0(&pArg1->n4A0);
    sub_0000000142DD54F0(&pArg1->n528);
    sub_0000000142DD5730(&pArg1->n538);
    void* pLocal1 = &pArg1->n548;
    sub_0000000142DD9990(pLocal1, 0);
    sub_0000000142DDD760(&pArg1->n550);
    pArg1->n5C0 = 7;
    pArg1->n5C4 = 0;
    *(Object_142DD73E0_1*)(&pArg1->n5C8) = *(Object_142DD73E0_1*)g_0000000149D2C4D0;
    pArg1->n5E0 = -1;
    pArg1->n5E4 = 1;
    return pArg1;
}
