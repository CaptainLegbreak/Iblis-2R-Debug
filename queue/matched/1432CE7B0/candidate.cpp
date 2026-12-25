// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CE7B0;
struct Object_1432CE7B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x27];
    void* p100;                             // 0x100
};

extern char g_0000000148198268[];   // 0x0000000148198268
void* sub_000000014327DC60(void*, void*);   // 0x000000014327DC60
void* sub_00000001432806B0(void*);   // 0x00000001432806B0
void* sub_00000001432D8B40(void*);   // 0x00000001432D8B40

// 0x00000001432CE7B0
void* sub_00000001432CE7B0(Object_1432CE7B0* pArg1, void* pArg2)
{
    sub_000000014327DC60(pArg1, sub_00000001432806B0(pArg2));
    pArg1->p00 = g_0000000148198268;
    pArg1->p20 = pArg2;
    sub_00000001432D8B40(&pArg1->n28);
    pArg1->n40 = 0;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->n78 = 0;
    pArg1->n7C = 0;
    pArg1->n80 = 0;
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    pArg1->pA8 = nullptr;
    pArg1->pB0 = nullptr;
    pArg1->pB8 = nullptr;
    pArg1->pC0 = nullptr;
    pArg1->pC8 = nullptr;
    pArg1->pD0 = nullptr;
    pArg1->nD8 = 0;
    pArg1->p100 = nullptr;
    return pArg1;
}
