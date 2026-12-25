// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C4F10;
struct Object_1432C4F10
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
};

extern char g_0000000148196FB0[];   // 0x0000000148196FB0
void sub_000000014093D850(void*);   // 0x000000014093D850
bool sub_0000000143795470(void*);   // 0x0000000143795470

// 0x00000001432C4F10
void* sub_00000001432C4F10(Object_1432C4F10* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = g_0000000148196FB0;
    pArg1->p30 = pArg2;
    pArg1->n38 = 0;
    pArg1->p40 = pArg3;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->p78 = nullptr;
    pArg1->n80 = 0x10000;
    pArg1->n84 = 64;
    pArg1->n88 = -1;
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    pArg1->pA8 = nullptr;
    pArg1->nB0 = 0;
    pArg1->nB4 = 0;
    pArg1->nB8 = 0;
    if (0)
        sub_000000014093D850(&pArg3);
    sub_0000000143795470(&pArg1->n08);
    return pArg1;
}
