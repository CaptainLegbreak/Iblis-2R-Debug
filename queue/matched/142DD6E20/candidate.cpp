// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD6E20;
struct Object_142DD6E20_1;
struct Object_142DD6E20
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
    char _unk0x441[0x77];
    int n4B8;                           // 0x4B8
    int n4BC;                           // 0x4BC
    unsigned char n4C0;                 // 0x4C0
    char _unk0x4C1[0x17];
    int n4D8;                           // 0x4D8
    unsigned char n4DC;                 // 0x4DC
};
struct Object_142DD6E20_1
{
    long long _unk0x00[3];
};

extern char g_0000000147A86E98[];   // 0x0000000147A86E98
extern char g_0000000147A86F10[];   // 0x0000000147A86F10
extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DD5490(void*);   // 0x0000000142DD5490
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void sub_0000000142DD6B20(void*);   // 0x0000000142DD6B20
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DDCF50(void*);   // 0x0000000142DDCF50
void sub_0000000142DDD0B0(void*);   // 0x0000000142DDD0B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001431DE5D0(void*);   // 0x00000001431DE5D0

// 0x0000000142DD6E20
void* sub_0000000142DD6E20(Object_142DD6E20* pArg1)
{
    sub_0000000142DD6B20(pArg1);
    sub_00000001431DE5D0(&pArg1->p08);
    pArg1->p00 = g_0000000147A86E98;
    pArg1->p08 = g_0000000147A86F10;
    pArg1->n388 = 0;
    pArg1->n389 = 0;
    sub_0000000142DDD0B0(&pArg1->n390);
    sub_0000000142DD5490(&pArg1->n418);
    sub_0000000142DD5730(&pArg1->n428);
    void* pLocal1 = &pArg1->n438;
    sub_0000000142DD9990(pLocal1, 0);
    sub_0000000142DDCF50(&pArg1->n440);
    pArg1->n4B8 = 7;
    pArg1->n4BC = 0;
    *(Object_142DD6E20_1*)(&pArg1->n4C0) = *(Object_142DD6E20_1*)g_0000000149D2C4D0;
    pArg1->n4D8 = -1;
    pArg1->n4DC = 1;
    return pArg1;
}
