// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14319BDB0;
struct Object_142DD7100;
struct Object_142DD7100_1;
struct Object_142DD7100
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x2C0];
    unsigned char n2D0;                 // 0x2D0
    unsigned char n2D1;                 // 0x2D1
    char _unk0x2D2[0x6];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x87];
    unsigned char n360;                 // 0x360
    char _unk0x361[0xF];
    unsigned char n370;                 // 0x370
    char _unk0x371[0xF];
    unsigned char n380;                 // 0x380
    char _unk0x381[0x7];
    unsigned char n388;                 // 0x388
    char _unk0x389[0x5F];
    int n3E8;                           // 0x3E8
    int n3EC;                           // 0x3EC
    unsigned char n3F0;                 // 0x3F0
    char _unk0x3F1[0x17];
    int n408;                           // 0x408
    unsigned char n40C;                 // 0x40C
};
struct Object_142DD7100_1
{
    long long _unk0x00[3];
};

extern char g_0000000147A87BC8[];   // 0x0000000147A87BC8
extern char g_0000000147A87C40[];   // 0x0000000147A87C40
extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DD54C0(void*);   // 0x0000000142DD54C0
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void sub_0000000142DD6B20(void*);   // 0x0000000142DD6B20
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DDD0B0(void*);   // 0x0000000142DDD0B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DDD650(void*);   // 0x0000000142DDD650
void* sub_000000014319BDB0(Object_14319BDB0*);   // 0x000000014319BDB0

// 0x0000000142DD7100
void* sub_0000000142DD7100(Object_142DD7100* pArg1)
{
    sub_0000000142DD6B20(pArg1);
    sub_000000014319BDB0((Object_14319BDB0*)(&pArg1->p08));
    pArg1->p00 = g_0000000147A87BC8;
    pArg1->p08 = g_0000000147A87C40;
    pArg1->n2D0 = 0;
    pArg1->n2D1 = 0;
    sub_0000000142DDD0B0(&pArg1->n2D8);
    sub_0000000142DD54C0(&pArg1->n360);
    sub_0000000142DD5730(&pArg1->n370);
    void* pLocal1 = &pArg1->n380;
    sub_0000000142DD9990(pLocal1, 0);
    sub_0000000142DDD650(&pArg1->n388);
    pArg1->n3E8 = 7;
    pArg1->n3EC = 0;
    *(Object_142DD7100_1*)(&pArg1->n3F0) = *(Object_142DD7100_1*)g_0000000149D2C4D0;
    pArg1->n408 = -1;
    pArg1->n40C = 1;
    return pArg1;
}
