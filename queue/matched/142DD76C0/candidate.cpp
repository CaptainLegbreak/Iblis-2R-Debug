// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD76C0;
struct Object_142DD76C0_1;
struct Object_142DD76C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x378];
    unsigned char n388;                 // 0x388
    unsigned char n389;                 // 0x389
    char _unk0x38A[0x6];
    unsigned char n390;                 // 0x390
    char _unk0x391[0x87];
    unsigned char n418;                 // 0x418
    char _unk0x419[0xF];
    unsigned char n428;                 // 0x428
    char _unk0x429[0xF];
    unsigned char n438;                 // 0x438
    char _unk0x439[0x7];
    unsigned char n440;                 // 0x440
    char _unk0x441[0x6F];
    int n4B0;                           // 0x4B0
    int n4B4;                           // 0x4B4
    unsigned char n4B8;                 // 0x4B8
    char _unk0x4B9[0x17];
    int n4D0;                           // 0x4D0
    unsigned char n4D4;                 // 0x4D4
};
struct Object_142DD76C0_1
{
    long long _unk0x00[3];
};

extern char g_0000000147A878D0[];   // 0x0000000147A878D0
extern char g_0000000147A87948[];   // 0x0000000147A87948
extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DD54F0(void*);   // 0x0000000142DD54F0
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void sub_0000000142DD6B20(void*);   // 0x0000000142DD6B20
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DDD0B0(void*);   // 0x0000000142DDD0B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DDD760(void*);   // 0x0000000142DDD760
void sub_00000001431DE5D0(void*);   // 0x00000001431DE5D0

// 0x0000000142DD76C0
void* sub_0000000142DD76C0(Object_142DD76C0* pArg1)
{
    sub_0000000142DD6B20(pArg1);
    sub_00000001431DE5D0(&pArg1->p08);
    pArg1->p00 = g_0000000147A878D0;
    pArg1->p08 = g_0000000147A87948;
    pArg1->n388 = 0;
    pArg1->n389 = 0;
    sub_0000000142DDD0B0(&pArg1->n390);
    sub_0000000142DD54F0(&pArg1->n418);
    sub_0000000142DD5730(&pArg1->n428);
    void* pLocal1 = &pArg1->n438;
    sub_0000000142DD9990(pLocal1, 0);
    sub_0000000142DDD760(&pArg1->n440);
    pArg1->n4B0 = 7;
    pArg1->n4B4 = 0;
    *(Object_142DD76C0_1*)(&pArg1->n4B8) = *(Object_142DD76C0_1*)g_0000000149D2C4D0;
    pArg1->n4D0 = -1;
    pArg1->n4D4 = 1;
    return pArg1;
}
