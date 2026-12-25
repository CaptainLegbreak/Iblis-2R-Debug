// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x17];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                      // 0xB8
    bool bB9;                               // 0xB9
    bool bBA;                               // 0xBA
    unsigned char nBB;                      // 0xBB
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    unsigned char nD8;                      // 0xD8
    unsigned char nD9;                      // 0xD9
    unsigned char nDA;                      // 0xDA
    unsigned char nDB;                      // 0xDB
    int nDC;                                // 0xDC
    int nE0;                                // 0xE0
};

extern char g_0000000145FB2790[];   // 0x0000000145FB2790
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void sub_0000000141622890(void*);   // 0x0000000141622890
void sub_0000000141622900(void*);   // 0x0000000141622900
void sub_00000001416243F0();   // 0x00000001416243F0
bool sub_00000001416244F0();   // 0x00000001416244F0
bool sub_00000001416245E0();   // 0x00000001416245E0
void* sub_000000014162AE00(void*);   // 0x000000014162AE00

// 0x000000014161FD60
void* sub_000000014161FD60(Object_1415B00B0* pArg1)
{
    Base_14064A530(pArg1, (void*)"PanelManager", nullptr);
    pArg1->p00 = g_0000000145FB2790;
    sub_000000014162AE00(&pArg1->n88);
    sub_000000014162AE00(&pArg1->nA0);
    pArg1->nB8 = 0;
    pArg1->bB9 = true;
    pArg1->bBA = false;
    pArg1->nBB = 0;
    pArg1->nBC = 0;
    pArg1->nC0 = 0;
    pArg1->pC8 = nullptr;
    pArg1->pD0 = nullptr;
    pArg1->nD8 = 0;
    pArg1->nD9 = 0;
    pArg1->nDA = 0;
    pArg1->nDB = 0;
    pArg1->nDC = 0;
    pArg1->nE0 = 9;
    pArg1->bB9 = sub_00000001416244F0();
    pArg1->bBA = sub_00000001416245E0();
    sub_00000001416243F0();
    sub_0000000141622900(pArg1);
    sub_0000000141622890(pArg1);
    return pArg1;
}
