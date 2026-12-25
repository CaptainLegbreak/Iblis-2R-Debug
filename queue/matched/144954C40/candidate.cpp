// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144954C40;
struct Object_144954C40
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x4F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x4F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x4F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x4F];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x4F];
    unsigned char n230;                     // 0x230
    char _unk0x231[0x7];
    unsigned char n238;                     // 0x238
};

extern char g_000000014900AE30[];   // 0x000000014900AE30
void* sub_000000014480B760(void*);   // 0x000000014480B760
void* sub_000000014496DBD0(void*);   // 0x000000014496DBD0
void* sub_000000014496ED00(void*);   // 0x000000014496ED00
void* sub_000000014496ED30(void*);   // 0x000000014496ED30
void* sub_000000014496ED60(void*);   // 0x000000014496ED60
void* sub_000000014496ED90(void*);   // 0x000000014496ED90
void* sub_000000014496EDC0(void*);   // 0x000000014496EDC0
void* sub_000000014496EDF0(void*);   // 0x000000014496EDF0
void* sub_0000000144A12F90(void*, void*);   // 0x0000000144A12F90
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120

// 0x0000000144954C40
void* sub_0000000144954C40(Object_144954C40* pArg1, void* pArg2)
{
    sub_0000000144A12F90(pArg1, pArg2);
    pArg1->p00 = g_000000014900AE30;
    sub_0000000144B4B120(&pArg1->n28);
    pArg1->n48 = 0;
    sub_000000014496EDC0(&pArg1->n50);
    sub_000000014496ED90(&pArg1->nA0);
    sub_000000014496ED60(&pArg1->nF0);
    sub_000000014496ED30(&pArg1->n140);
    sub_000000014496EDF0(&pArg1->n190);
    sub_000000014496ED00(&pArg1->n1E0);
    sub_000000014496DBD0(&pArg1->n230);
    sub_000000014480B760(&pArg1->n238);
    return pArg1;
}
