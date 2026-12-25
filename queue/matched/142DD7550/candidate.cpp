// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD7550;
struct Object_142DD7550_1;
struct Object_142DD7550
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x1F8];
    unsigned char n208;                 // 0x208
    unsigned char n209;                 // 0x209
    char _unk0x20A[0x6];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x87];
    unsigned char n298;                 // 0x298
    char _unk0x299[0xF];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0xF];
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0x7];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x6F];
    int n330;                           // 0x330
    int n334;                           // 0x334
    unsigned char n338;                 // 0x338
    char _unk0x339[0x17];
    int n350;                           // 0x350
    unsigned char n354;                 // 0x354
};
struct Object_142DD7550_1
{
    long long _unk0x00[3];
};

extern char g_0000000147A87708[];   // 0x0000000147A87708
extern char g_0000000147A87780[];   // 0x0000000147A87780
extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DD54F0(void*);   // 0x0000000142DD54F0
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void sub_0000000142DD6B20(void*);   // 0x0000000142DD6B20
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DDD0B0(void*);   // 0x0000000142DDD0B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DDD760(void*);   // 0x0000000142DDD760
void sub_00000001431D5580(void*);   // 0x00000001431D5580

// 0x0000000142DD7550
void* sub_0000000142DD7550(Object_142DD7550* pArg1)
{
    sub_0000000142DD6B20(pArg1);
    sub_00000001431D5580(&pArg1->p08);
    pArg1->p00 = g_0000000147A87708;
    pArg1->p08 = g_0000000147A87780;
    pArg1->n208 = 0;
    pArg1->n209 = 0;
    sub_0000000142DDD0B0(&pArg1->n210);
    sub_0000000142DD54F0(&pArg1->n298);
    sub_0000000142DD5730(&pArg1->n2A8);
    void* pLocal1 = &pArg1->n2B8;
    sub_0000000142DD9990(pLocal1, 0);
    sub_0000000142DDD760(&pArg1->n2C0);
    pArg1->n330 = 7;
    pArg1->n334 = 0;
    *(Object_142DD7550_1*)(&pArg1->n338) = *(Object_142DD7550_1*)g_0000000149D2C4D0;
    pArg1->n350 = -1;
    pArg1->n354 = 1;
    return pArg1;
}
