// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144806730;
struct Object_144806730
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    int n54;                                // 0x54
};

extern char g_0000000148FB33E8[];   // 0x0000000148FB33E8
void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
void* sub_000000014480A5F0(void*);   // 0x000000014480A5F0
void* sub_000000014480A660(void*);   // 0x000000014480A660
void* sub_000000014480B760(void*);   // 0x000000014480B760
void* sub_0000000144A12F90(void*, void*);   // 0x0000000144A12F90

// 0x0000000144806730
void* sub_0000000144806730(Object_144806730* pArg1, void* pArg2)
{
    sub_0000000144A12F90(pArg1, pArg2);
    pArg1->p00 = g_0000000148FB33E8;
    sub_000000014480B760(&pArg1->n28);
    sub_000000014480A5F0(&pArg1->n40);
    sub_000000014480A660(&pArg1->n48);
    void* pLocal1 = &pArg1->n50;
    sub_00000001403449C0(pLocal1, 0);
    pArg1->n54 = 0;
    return pArg1;
}
