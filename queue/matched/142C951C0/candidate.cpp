// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C951C0;
struct Object_142C951C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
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
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
};

extern char g_00000001479BD4D0[];   // 0x00000001479BD4D0
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C86E80(void*, void*);   // 0x0000000142C86E80
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C951C0
void* sub_0000000142C951C0(Object_142C951C0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD4D0;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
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
    void* pLocal1 = &pArg1->n88;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n98;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    void* pLocal3 = &pArg1->nA8;
    sub_0000000142C86E80(pLocal3, nullptr);
    void* pLocal4 = &pArg1->nB0;
    sub_0000000142C86E80(pLocal4, nullptr);
    pArg1->pB8 = nullptr;
    pArg1->pC0 = nullptr;
    pArg1->pC8 = nullptr;
    pArg1->pD0 = nullptr;
    pArg1->pD8 = nullptr;
    pArg1->pE0 = nullptr;
    pArg1->pE8 = nullptr;
    pArg1->pF0 = nullptr;
    pArg1->pF8 = nullptr;
    return pArg1;
}
