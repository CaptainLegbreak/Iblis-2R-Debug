// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480E7F0;
struct Object_14480E7F0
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
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x4F];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x4F];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x4F];
    unsigned char n1A8;                     // 0x1A8
};

extern char g_0000000148FBA150[];   // 0x0000000148FBA150
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_000000014480B760(void*);   // 0x000000014480B760
void* sub_0000000144818740(void*);   // 0x0000000144818740
void* sub_0000000144818770(void*);   // 0x0000000144818770
void* sub_0000000144819C70(void*);   // 0x0000000144819C70
void* sub_0000000144A12F90(void*, void*);   // 0x0000000144A12F90
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120

// 0x000000014480E7F0
void* sub_000000014480E7F0(Object_14480E7F0* pArg1, void* pArg2)
{
    sub_0000000144A12F90(pArg1, pArg2);
    pArg1->p00 = g_0000000148FBA150;
    sub_0000000144B4B120(&pArg1->n28);
    InlineString16(&pArg1->n48);
    pArg1->n70 = 0;
    sub_0000000144819C70(&pArg1->n78);
    sub_0000000141549ED0(&pArg1->n90);
    sub_0000000144818770(&pArg1->nB8);
    sub_0000000144818770(&pArg1->n108);
    sub_0000000144818740(&pArg1->n158);
    sub_000000014480B760(&pArg1->n1A8);
    return pArg1;
}
