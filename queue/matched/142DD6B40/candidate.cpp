// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD6B40;
struct Object_142DD6B40_1;
struct Object_142DD6B40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x1D0];
    unsigned char n1E0;                 // 0x1E0
    unsigned char n1E1;                 // 0x1E1
    char _unk0x1E2[0x6];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x87];
    unsigned char n270;                 // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                 // 0x280
    char _unk0x281[0xF];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                 // 0x298
    char _unk0x299[0x77];
    int n310;                           // 0x310
    int n314;                           // 0x314
    unsigned char n318;                 // 0x318
    char _unk0x319[0x17];
    int n330;                           // 0x330
    unsigned char n334;                 // 0x334
};
struct Object_142DD6B40_1
{
    long long _unk0x00[3];
};

extern char g_0000000147A86AF0[];   // 0x0000000147A86AF0
extern char g_0000000147A86B68[];   // 0x0000000147A86B68
extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DD5490(void*);   // 0x0000000142DD5490
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void sub_0000000142DD6B20(void*);   // 0x0000000142DD6B20
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DDCF50(void*);   // 0x0000000142DDCF50
void sub_0000000142DDD0B0(void*);   // 0x0000000142DDD0B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143197760(void*);   // 0x0000000143197760

// 0x0000000142DD6B40
void* sub_0000000142DD6B40(Object_142DD6B40* pArg1)
{
    sub_0000000142DD6B20(pArg1);
    sub_0000000143197760(&pArg1->p08);
    pArg1->p00 = g_0000000147A86AF0;
    pArg1->p08 = g_0000000147A86B68;
    pArg1->n1E0 = 0;
    pArg1->n1E1 = 0;
    sub_0000000142DDD0B0(&pArg1->n1E8);
    sub_0000000142DD5490(&pArg1->n270);
    sub_0000000142DD5730(&pArg1->n280);
    void* pLocal1 = &pArg1->n290;
    sub_0000000142DD9990(pLocal1, 0);
    sub_0000000142DDCF50(&pArg1->n298);
    pArg1->n310 = 7;
    pArg1->n314 = 0;
    *(Object_142DD6B40_1*)(&pArg1->n318) = *(Object_142DD6B40_1*)g_0000000149D2C4D0;
    pArg1->n330 = -1;
    pArg1->n334 = 1;
    return pArg1;
}
