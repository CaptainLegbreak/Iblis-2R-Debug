// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AADF50;
struct Object_144AADF50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};

extern char g_00000001490801D8[];   // 0x00000001490801D8
void sub_0000000143C7A560(void*);   // 0x0000000143C7A560
void* sub_0000000144AB1AC0(void*);   // 0x0000000144AB1AC0
void* sub_0000000144AB20C0(void*);   // 0x0000000144AB20C0
void* sub_0000000144AB2100(void*);   // 0x0000000144AB2100
void* sub_0000000144AB21A0(void*);   // 0x0000000144AB21A0
void* sub_0000000144AB2920(void*);   // 0x0000000144AB2920

// 0x0000000144AADF50
void* sub_0000000144AADF50(Object_144AADF50* pArg1)
{
    sub_0000000144AB2920(pArg1);
    pArg1->p00 = g_00000001490801D8;
    sub_0000000144AB20C0(&pArg1->n08);
    sub_0000000144AB1AC0(&pArg1->n30);
    sub_0000000144AB21A0(&pArg1->n40);
    sub_0000000144AB2100(&pArg1->n60);
    pArg1->p88 = nullptr;
    pArg1->n90 = 0;
    sub_0000000143C7A560(&pArg1->n98);
    return pArg1;
}
