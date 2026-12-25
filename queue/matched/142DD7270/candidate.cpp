// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD7270;
struct Object_142DD7270_1;
struct Object_142DD7270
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
    char _unk0x299[0x6F];
    int n308;                           // 0x308
    int n30C;                           // 0x30C
    unsigned char n310;                 // 0x310
    char _unk0x311[0x17];
    int n328;                           // 0x328
    unsigned char n32C;                 // 0x32C
};
struct Object_142DD7270_1
{
    long long _unk0x00[3];
};

extern char g_0000000147A87A98[];   // 0x0000000147A87A98
extern char g_0000000147A87B10[];   // 0x0000000147A87B10
extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DD54F0(void*);   // 0x0000000142DD54F0
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void sub_0000000142DD6B20(void*);   // 0x0000000142DD6B20
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DDD0B0(void*);   // 0x0000000142DDD0B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DDD760(void*);   // 0x0000000142DDD760
void sub_00000001431ADB60(void*);   // 0x00000001431ADB60

// 0x0000000142DD7270
void* sub_0000000142DD7270(Object_142DD7270* pArg1)
{
    sub_0000000142DD6B20(pArg1);
    sub_00000001431ADB60(&pArg1->p08);
    pArg1->p00 = g_0000000147A87A98;
    pArg1->p08 = g_0000000147A87B10;
    pArg1->n1E0 = 0;
    pArg1->n1E1 = 0;
    sub_0000000142DDD0B0(&pArg1->n1E8);
    sub_0000000142DD54F0(&pArg1->n270);
    sub_0000000142DD5730(&pArg1->n280);
    void* pLocal1 = &pArg1->n290;
    sub_0000000142DD9990(pLocal1, 0);
    sub_0000000142DDD760(&pArg1->n298);
    pArg1->n308 = 7;
    pArg1->n30C = 0;
    *(Object_142DD7270_1*)(&pArg1->n310) = *(Object_142DD7270_1*)g_0000000149D2C4D0;
    pArg1->n328 = -1;
    pArg1->n32C = 1;
    return pArg1;
}
