// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433218D0;
struct Object_1433218D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x27];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x77];
    unsigned char n1D8;                     // 0x1D8
};

extern char g_00000001481A1B28[];   // 0x00000001481A1B28
void* sub_000000014327DC60(void*, void*);   // 0x000000014327DC60
void* sub_00000001432CAD60(void*);   // 0x00000001432CAD60
void* sub_0000000143320180(void*);   // 0x0000000143320180
void* sub_00000001433201C0(void*);   // 0x00000001433201C0
void* sub_0000000143320200(void*);   // 0x0000000143320200
void* sub_0000000143321B30(void*, void*);   // 0x0000000143321B30
void* sub_0000000143321BE0(void*, void*);   // 0x0000000143321BE0

// 0x00000001433218D0
void* sub_00000001433218D0(Object_1433218D0* pArg1, void* pArg2)
{
    sub_000000014327DC60(pArg1, pArg2);
    pArg1->p00 = g_00000001481A1B28;
    pArg1->n20 = 0;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->p78 = nullptr;
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    pArg1->pA8 = nullptr;
    pArg1->pB0 = nullptr;
    pArg1->nB8 = 0;
    pArg1->pC0 = nullptr;
    sub_00000001433201C0(&pArg1->nC8);
    sub_0000000143320200(&pArg1->nF0);
    sub_0000000143320180(&pArg1->n118);
    sub_0000000143321BE0(&pArg1->n140, pArg2);
    sub_0000000143321B30(&pArg1->n160, pArg2);
    sub_00000001432CAD60(&pArg1->n1D8);
    return pArg1;
}
