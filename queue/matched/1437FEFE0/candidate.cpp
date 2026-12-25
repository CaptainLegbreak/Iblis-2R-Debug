// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct deflate_state_140B62470;
struct deflate_state_140B62470
{
    char _unk0x00[0xBC];
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x8F3];
    unsigned char n9B0;                     // 0x9B0
    char _unk0x9B1[0xF3];
    unsigned char nAA4;                     // 0xAA4
    char _unk0xAA5[0x9B];
    void* pB40;                             // 0xB40
    char _unk0xB48[0x8];
    void* pB50;                             // 0xB50
    void* pB58;                             // 0xB58
    char _unk0xB60[0x8];
    void* pB68;                             // 0xB68
    void* pB70;                             // 0xB70
    char _unk0xB78[0x8];
    void* pB80;                             // 0xB80
    char _unk0xB88[0xB88];
    short n1710;                            // 0x1710
    char _unk0x1712[0x2];
    int n1714;                              // 0x1714
};

extern char g_000000014827BE68[];   // 0x000000014827BE68
extern char g_000000014827BE88[];   // 0x000000014827BE88
extern char g_000000014827BEA8[];   // 0x000000014827BEA8
void sub_00000001437FFC80(deflate_state_140B62470*);   // 0x00000001437FFC80
void sub_0000000143803CC0();   // 0x0000000143803CC0

// 0x00000001437FEFE0
void sub_00000001437FEFE0(deflate_state_140B62470* pArg1)
{
    sub_0000000143803CC0();
    pArg1->pB40 = &pArg1->nBC;
    pArg1->pB50 = g_000000014827BE68;
    pArg1->pB58 = &pArg1->n9B0;
    pArg1->pB68 = g_000000014827BE88;
    pArg1->pB70 = &pArg1->nAA4;
    pArg1->pB80 = g_000000014827BEA8;
    pArg1->n1710 = 0;
    pArg1->n1714 = 0;
    sub_00000001437FFC80(pArg1);
}
