// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD68C0;
struct Object_142DD68C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x4A8];
    int n4B8;                               // 0x4B8
    char _unk0x4BC[0x24];
    unsigned char n4E0;                     // 0x4E0
    unsigned char n4E1;                     // 0x4E1
    char _unk0x4E2[0x2];
    int n4E4;                               // 0x4E4
    int n4E8;                               // 0x4E8
    int n4EC;                               // 0x4EC
    unsigned char n4F0;                     // 0x4F0
    char _unk0x4F1[0x16F];
    unsigned char n660;                     // 0x660
    char _unk0x661[0xD7];
    unsigned char n738;                     // 0x738
    char _unk0x739[0x267];
    unsigned char n9A0;                     // 0x9A0
    char _unk0x9A1[0x22F];
    unsigned char nBD0;                     // 0xBD0
};

extern char g_0000000147A86F30[];   // 0x0000000147A86F30
extern char g_0000000147A86FB0[];   // 0x0000000147A86FB0
void* sub_00000001426777B0(void*);   // 0x00000001426777B0
void* sub_0000000142DD6E20(void*);   // 0x0000000142DD6E20
void* sub_0000000142DDCDF0(void*);   // 0x0000000142DDCDF0
void* sub_0000000142DDD360(void*);   // 0x0000000142DDD360
void* sub_0000000144650F60(void*);   // 0x0000000144650F60
void* sub_0000000144670710(void*);   // 0x0000000144670710

// 0x0000000142DD68C0
void* sub_0000000142DD68C0(Object_142DD68C0* pArg1)
{
    sub_0000000142DD6E20(pArg1);
    pArg1->p00 = g_0000000147A86F30;
    pArg1->p08 = g_0000000147A86FB0;
    pArg1->n4E0 = 0;
    pArg1->n4E1 = 0;
    pArg1->n4E4 = 0;
    pArg1->n4E8 = 0;
    pArg1->n4EC = 0;
    sub_0000000144650F60(&pArg1->n4F0);
    sub_0000000144670710(&pArg1->n660);
    sub_0000000142DDCDF0(&pArg1->n738);
    sub_0000000142DDD360(&pArg1->n9A0);
    sub_00000001426777B0(&pArg1->nBD0);
    pArg1->n4B8 = 0;
    return pArg1;
}
