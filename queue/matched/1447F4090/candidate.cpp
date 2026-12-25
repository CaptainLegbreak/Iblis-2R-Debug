// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1447F4090;
struct Object_1447F4090
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x4F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
};

extern char g_0000000148FAD1F0[];   // 0x0000000148FAD1F0
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_00000001447FC170(void*);   // 0x00000001447FC170
void* sub_00000001447FC740(void*);   // 0x00000001447FC740
void* sub_00000001447FC770(void*);   // 0x00000001447FC770
void* sub_00000001447FDC70(void*);   // 0x00000001447FDC70
void* sub_0000000144A12F90(void*, void*);   // 0x0000000144A12F90

// 0x00000001447F4090
void* sub_00000001447F4090(Object_1447F4090* pArg1, void* pArg2)
{
    sub_0000000144A12F90(pArg1, pArg2);
    pArg1->p00 = g_0000000148FAD1F0;
    sub_00000001447FC170(&pArg1->n28);
    sub_0000000141549ED0(&pArg1->n30);
    sub_00000001447FC740(&pArg1->n58);
    sub_00000001447FC770(&pArg1->nA8);
    sub_00000001447FDC70(&pArg1->nF8);
    sub_00000001447FDC70(&pArg1->n120);
    return pArg1;
}
