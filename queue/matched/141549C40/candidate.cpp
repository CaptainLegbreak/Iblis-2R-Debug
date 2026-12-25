// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141549C40;
struct Object_141549C40
{
    void* p00;                              // 0x00
    char _unk0x08[0xC8];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    int nE0;                                // 0xE0
    int nE4;                                // 0xE4
    char _unk0xE8[0x8];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x19F];
    void* p290;                             // 0x290
    unsigned char n298;                     // 0x298
    char _unk0x299[0x97];
    unsigned char n330;                     // 0x330
};

extern char g_0000000145F69328[];   // 0x0000000145F69328
void* sub_0000000141108CD0(void*, void*);   // 0x0000000141108CD0
void* sub_00000001414C0A30(void*);   // 0x00000001414C0A30
void* sub_0000000141549B90(void*);   // 0x0000000141549B90
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0

// 0x0000000141549C40
void* sub_0000000141549C40(Object_141549C40* pArg1, void* pArg2)
{
    sub_0000000141108CD0(pArg1, pArg2);
    pArg1->p00 = g_0000000145F69328;
    pArg1->pD0 = nullptr;
    pArg1->pD8 = nullptr;
    pArg1->nE0 = 0;
    pArg1->nE4 = 0;
    sub_00000001414C0A30(&pArg1->nF0);
    pArg1->p290 = nullptr;
    sub_0000000141549B90(&pArg1->n298);
    sub_0000000141549ED0(&pArg1->n330);
    return pArg1;
}
