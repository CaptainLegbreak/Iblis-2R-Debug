// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B7DA0;
struct Object_1433B7DA0
{
    char _unk0x00[0x28];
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
    char _unk0xBC[0xA4];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x77];
    void* p1D8;                             // 0x1D8
};

void sub_00000001433B6EC0(void*);   // 0x00000001433B6EC0
void* sub_00000001433BAEF0(void*, int);   // 0x00000001433BAEF0

// 0x00000001433B7DA0
void sub_00000001433B7DA0(Object_1433B7DA0* pArg1)
{
    if (pArg1->p1D8)
    {
        sub_00000001433BAEF0(&pArg1->p1D8, 0);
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
        sub_00000001433B6EC0(&pArg1->n160);
        pArg1->pB0 = nullptr;
        pArg1->nB8 = 0;
    }
}
