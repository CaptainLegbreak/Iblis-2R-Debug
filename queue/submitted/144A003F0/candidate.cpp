// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A003F0;
struct Object_144A003F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x297];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x27];
    unsigned char n350;                     // 0x350
    char _unk0x351[0x4F];
    unsigned char n3A0;                     // 0x3A0
    char _unk0x3A1[0x4F];
    unsigned char n3F0;                     // 0x3F0
    char _unk0x3F1[0x4F];
    unsigned char n440;                     // 0x440
};

extern char g_000000014901DEB8[];   // 0x000000014901DEB8
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_000000014480B760(void*);   // 0x000000014480B760
void* sub_0000000144818740(void*);   // 0x0000000144818740
void* sub_0000000144A0AA30(void*);   // 0x0000000144A0AA30
void* sub_0000000144A0BD60(void*);   // 0x0000000144A0BD60
void* sub_0000000144A0C250(void*);   // 0x0000000144A0C250
void* sub_0000000144A12F90(void*, void*);   // 0x0000000144A12F90
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120

// 0x0000000144A003F0
void* sub_0000000144A003F0(Object_144A003F0* pArg1, void* pArg2)
{
    sub_0000000144A12F90(pArg1, pArg2);
    pArg1->p00 = g_000000014901DEB8;
    sub_0000000144B4B120(&pArg1->n28);
    InlineString16(&pArg1->n48);
    pArg1->n70 = 0;
    sub_0000000144A0C250(&pArg1->n78);
    sub_0000000144A0BD60(&pArg1->n90);
    sub_0000000141549ED0(&pArg1->n328);
    sub_0000000144A0AA30(&pArg1->n350);
    sub_0000000144A0AA30(&pArg1->n3A0);
    sub_0000000144818740(&pArg1->n3F0);
    sub_000000014480B760(&pArg1->n440);
    return pArg1;
}
