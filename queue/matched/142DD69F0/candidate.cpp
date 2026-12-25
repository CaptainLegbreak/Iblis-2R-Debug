// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD69F0;
struct Object_142DD69F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x5D0];
    int n5E0;                               // 0x5E0
    char _unk0x5E4[0x24];
    unsigned char n608;                     // 0x608
    unsigned char n609;                     // 0x609
    char _unk0x60A[0x2];
    int n60C;                               // 0x60C
    int n610;                               // 0x610
    int n614;                               // 0x614
    unsigned char n618;                     // 0x618
    char _unk0x619[0x16F];
    unsigned char n788;                     // 0x788
    char _unk0x789[0xD7];
    unsigned char n860;                     // 0x860
    char _unk0x861[0x267];
    unsigned char nAC8;                     // 0xAC8
    char _unk0xAC9[0x22F];
    unsigned char nCF8;                     // 0xCF8
};

extern char g_0000000147A86CC0[];   // 0x0000000147A86CC0
extern char g_0000000147A86D40[];   // 0x0000000147A86D40
void* sub_00000001426777B0(void*);   // 0x00000001426777B0
void* sub_0000000142DD6F90(void*);   // 0x0000000142DD6F90
void* sub_0000000142DDCDF0(void*);   // 0x0000000142DDCDF0
void* sub_0000000142DDD360(void*);   // 0x0000000142DDD360
void* sub_0000000144650F60(void*);   // 0x0000000144650F60
void* sub_0000000144670710(void*);   // 0x0000000144670710

// 0x0000000142DD69F0
void* sub_0000000142DD69F0(Object_142DD69F0* pArg1)
{
    sub_0000000142DD6F90(pArg1);
    pArg1->p00 = g_0000000147A86CC0;
    pArg1->p08 = g_0000000147A86D40;
    pArg1->n608 = 0;
    pArg1->n609 = 0;
    pArg1->n60C = 0;
    pArg1->n610 = 0;
    pArg1->n614 = 0;
    sub_0000000144650F60(&pArg1->n618);
    sub_0000000144670710(&pArg1->n788);
    sub_0000000142DDCDF0(&pArg1->n860);
    sub_0000000142DDD360(&pArg1->nAC8);
    sub_00000001426777B0(&pArg1->nCF8);
    pArg1->n5E0 = 0;
    return pArg1;
}
