// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD7C80;
struct Object_142DD7C80_1;
struct Object_142DD7C80
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x4A0];
    unsigned char n4B0;                 // 0x4B0
    unsigned char n4B1;                 // 0x4B1
    char _unk0x4B2[0x6];
    unsigned char n4B8;                 // 0x4B8
    char _unk0x4B9[0x87];
    unsigned char n540;                 // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                 // 0x550
    char _unk0x551[0xF];
    unsigned char n560;                 // 0x560
    char _unk0x561[0x7];
    unsigned char n568;                 // 0x568
    char _unk0x569[0x7F];
    int n5E8;                           // 0x5E8
    int n5EC;                           // 0x5EC
    unsigned char n5F0;                 // 0x5F0
    char _unk0x5F1[0x17];
    int n608;                           // 0x608
    unsigned char n60C;                 // 0x60C
};
struct Object_142DD7C80_1
{
    long long _unk0x00[3];
};

extern char g_0000000147A87108[];   // 0x0000000147A87108
extern char g_0000000147A87180[];   // 0x0000000147A87180
extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DD5520(void*);   // 0x0000000142DD5520
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void sub_0000000142DD6B20(void*);   // 0x0000000142DD6B20
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DDD0B0(void*);   // 0x0000000142DDD0B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DDDCC0(void*);   // 0x0000000142DDDCC0
void sub_00000001431CBCC0(void*);   // 0x00000001431CBCC0

// 0x0000000142DD7C80
void* sub_0000000142DD7C80(Object_142DD7C80* pArg1)
{
    sub_0000000142DD6B20(pArg1);
    sub_00000001431CBCC0(&pArg1->p08);
    pArg1->p00 = g_0000000147A87108;
    pArg1->p08 = g_0000000147A87180;
    pArg1->n4B0 = 0;
    pArg1->n4B1 = 0;
    sub_0000000142DDD0B0(&pArg1->n4B8);
    sub_0000000142DD5520(&pArg1->n540);
    sub_0000000142DD5730(&pArg1->n550);
    void* pLocal1 = &pArg1->n560;
    sub_0000000142DD9990(pLocal1, 0);
    sub_0000000142DDDCC0(&pArg1->n568);
    pArg1->n5E8 = 7;
    pArg1->n5EC = 0;
    *(Object_142DD7C80_1*)(&pArg1->n5F0) = *(Object_142DD7C80_1*)g_0000000149D2C4D0;
    pArg1->n608 = -1;
    pArg1->n60C = 1;
    return pArg1;
}
