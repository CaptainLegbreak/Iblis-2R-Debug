// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct FT_GlyphSlotRec_GD_FT;
struct FT_GlyphSlotRec_GD_FT
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    int n50;                                // 0x50
    int n54;                                // 0x54
    char _unk0x58[0x8];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0xE];
    unsigned char n82;                      // 0x82
    char _unk0x83[0xD];
    int n90;                                // 0x90
    int n94;                                // 0x94
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    int nC0;                                // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    int nD8;                                // 0xD8
    int nDC;                                // 0xDC
    int nE0;                                // 0xE0
    char _unk0xE4[0x4];
    void* pE8;                              // 0xE8
};

void sub_00000001431FF650(FT_GlyphSlotRec_GD_FT*);   // 0x00000001431FF650

// 0x0000000143206080
void sub_0000000143206080(FT_GlyphSlotRec_GD_FT* pArg1)
{
    sub_00000001431FF650(pArg1);
    memset(&pArg1->n30, 0, 32);
    memset(&pArg1->n98, 0, 40);
    pArg1->n6C = 0;
    pArg1->n68 = 0;
    pArg1->n70 = 0;
    pArg1->n82 = 0;
    pArg1->n90 = 0;
    pArg1->n94 = 0;
    pArg1->nC0 = 0;
    pArg1->pC8 = nullptr;
    pArg1->pD0 = nullptr;
    pArg1->nD8 = 0;
    pArg1->pE8 = nullptr;
    pArg1->n60 = 0;
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    pArg1->nDC = 0;
    pArg1->nE0 = 0;
}
