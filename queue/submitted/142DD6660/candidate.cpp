// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD6660;
struct Object_142DD6660
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x300];
    int n310;                               // 0x310
    char _unk0x314[0x24];
    unsigned char n338;                     // 0x338
    unsigned char n339;                     // 0x339
    char _unk0x33A[0x2];
    int n33C;                               // 0x33C
    int n340;                               // 0x340
    int n344;                               // 0x344
    unsigned char n348;                     // 0x348
    char _unk0x349[0x16F];
    unsigned char n4B8;                     // 0x4B8
    char _unk0x4B9[0xD7];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x267];
    unsigned char n7F8;                     // 0x7F8
    char _unk0x7F9[0x22F];
    unsigned char nA28;                     // 0xA28
};

extern char g_0000000147A86B88[];   // 0x0000000147A86B88
extern char g_0000000147A86C08[];   // 0x0000000147A86C08
void* sub_00000001426777B0(void*);   // 0x00000001426777B0
void* sub_0000000142DD6B40(void*);   // 0x0000000142DD6B40
void* sub_0000000142DDCDF0(void*);   // 0x0000000142DDCDF0
void* sub_0000000142DDD360(void*);   // 0x0000000142DDD360
void* sub_0000000144650F60(void*);   // 0x0000000144650F60
void* sub_0000000144670710(void*);   // 0x0000000144670710

// 0x0000000142DD6660
void* sub_0000000142DD6660(Object_142DD6660* pArg1)
{
    sub_0000000142DD6B40(pArg1);
    pArg1->p00 = g_0000000147A86B88;
    pArg1->p08 = g_0000000147A86C08;
    pArg1->n338 = 0;
    pArg1->n339 = 0;
    pArg1->n33C = 0;
    pArg1->n340 = 0;
    pArg1->n344 = 0;
    sub_0000000144650F60(&pArg1->n348);
    sub_0000000144670710(&pArg1->n4B8);
    sub_0000000142DDCDF0(&pArg1->n590);
    sub_0000000142DDD360(&pArg1->n7F8);
    sub_00000001426777B0(&pArg1->nA28);
    pArg1->n310 = 0;
    return pArg1;
}
