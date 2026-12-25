// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442BBE30;
struct Object_1442BBE30_1;
struct Object_1442BBE30_2;
struct Object_1442BBE30_3;
struct Object_1442BBE30_4;
struct Object_1442BBE30_5;
struct Object_1442BBE30_6;
struct Object_1442BBE30_7;
struct Object_1442BBE30_7
{
    char _unk0x00[0x30];
};
struct Object_1442BBE30_6
{
    char _unk0x00[0x90];
};
struct Object_1442BBE30_5
{
    char _unk0x00[0x90];
};
struct Object_1442BBE30_4
{
    char _unk0x00[0x4C];
};
struct Object_1442BBE30_3
{
    char _unk0x00[0x7E0];
    unsigned char n7E0;                     // 0x7E0
    char _unk0x7E1[0x1F];
    unsigned char n800;                     // 0x800
    char _unk0x801[0x1F];
    unsigned char n820;                     // 0x820
    char _unk0x821[0x1F];
    unsigned char n840;                     // 0x840
    char _unk0x841[0x59F];
    Object_1442BBE30_5 tDE0;                // 0xDE0
    Object_1442BBE30_6 tE70;                // 0xE70
    char _unk0xF00[0x60];
    unsigned char nF60;                     // 0xF60
    char _unk0xF61[0x2];
    unsigned char nF63;                     // 0xF63
    char _unk0xF64[0x3];
    unsigned char nF67;                     // 0xF67
    char _unk0xF68[0x7];
    unsigned char nF6F;                     // 0xF6F
    unsigned char nF70;                     // 0xF70
    char _unk0xF71[0x4];
    unsigned char nF75;                     // 0xF75
    char _unk0xF76[0x7];
    unsigned char nF7D;                     // 0xF7D
    char _unk0xF7E[0x1A];
    void* pF98;                             // 0xF98
    void* pFA0;                             // 0xFA0
    void* pFA8;                             // 0xFA8
    void* pFB0;                             // 0xFB0
};
struct Object_1442BBE30_2
{
    char _unk0x00[0x7E0];
    unsigned char n7E0;                     // 0x7E0
    char _unk0x7E1[0x1F];
    unsigned char n800;                     // 0x800
    char _unk0x801[0x1F];
    unsigned char n820;                     // 0x820
    char _unk0x821[0x1F];
    unsigned char n840;                     // 0x840
    char _unk0x841[0x597];
    int nDD8;                               // 0xDD8
    char _unk0xDDC[0x4];
    Object_1442BBE30_5 tDE0;                // 0xDE0
    Object_1442BBE30_6 tE70;                // 0xE70
    Object_1442BBE30_4* pF00;               // 0xF00
    int nF08;                               // 0xF08
    int nF0C;                               // 0xF0C
    char _unk0xF10[0x50];
    unsigned char nF60;                     // 0xF60
    char _unk0xF61[0x2];
    unsigned char nF63;                     // 0xF63
    char _unk0xF64[0x3];
    unsigned char nF67;                     // 0xF67
    char _unk0xF68[0x7];
    unsigned char nF6F;                     // 0xF6F
    unsigned char nF70;                     // 0xF70
    char _unk0xF71[0x4];
    unsigned char nF75;                     // 0xF75
    char _unk0xF76[0x7];
    unsigned char nF7D;                     // 0xF7D
    char _unk0xF7E[0x1A];
    void* pF98;                             // 0xF98
    void* pFA0;                             // 0xFA0
    void* pFA8;                             // 0xFA8
    void* pFB0;                             // 0xFB0
    Object_1442BBE30_7* pFB8;               // 0xFB8
    char _unk0xFC0[0x2E0];
};
struct Object_1442BBE30_1
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                    // 0x12C0
    char _unk0x12C1[0x225F];
    Object_1442BBE30_7 at3520[1];           // 0x3520
    char _unk0x3550[0x238];
    int* p3788;                             // 0x3788
};
struct Object_1442BBE30
{
    char _unk0x00[0xBA4];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0xC];
    int nBB4;                               // 0xBB4
    char _unk0xBB8[0x4];
    int nBBC;                               // 0xBBC
    char _unk0xBC0[0xC];
    int nBCC;                               // 0xBCC
    char _unk0xBD0[0x20];
    Object_1442BBE30_4* pBF0;               // 0xBF0
};

// 0x00000001442BBE30
void sub_00000001442BBE30(Object_1442BBE30_1* pArg1, Object_1442BBE30_3* pArg2, Object_1442BBE30_2* pArg3, int nArg4)
{
    Object_1442BBE30* pLocal1 = (Object_1442BBE30*)(&pArg1->n12C0);
    int nLocal2 = 0;
    for (; nLocal2 < nArg4; ++nLocal2)
    {
        Object_1442BBE30_2* pLocal3 = &pArg3[nLocal2];
        pLocal3->pF98 = pArg2->pF98;
        pLocal3->pFA0 = pArg2->pFA0;
        pLocal3->pFA8 = pArg2->pFA8;
        pLocal3->pFB0 = pArg2->pFB0;
        pLocal3->pF00 = &pLocal1->pBF0[pLocal1->nBBC * (nLocal2 + 1)];
        pLocal3->nF08 = pLocal1->nBBC;
        pLocal3->nF0C = pLocal1->nBA4;
        pLocal3->tDE0 = pArg2->tDE0;
        pLocal3->tE70 = pArg2->tE70;
        pLocal3->nF60 = pArg2->nF60;
        pLocal3->nF63 = pArg2->nF63;
        memcpy(&pLocal3->nF67, (const void*)(&pArg2->nF67), 8);
        memcpy(&pLocal3->nF75, (const void*)(&pArg2->nF75), 4);
        memcpy(&pLocal3->nF7D, (const void*)(&pArg2->nF7D), 4);
        pLocal3->nF6F = pArg2->nF6F;
        pLocal3->nF70 = pArg2->nF70;
        pLocal3->pFB8 = &pArg1->at3520[0];
        memcpy(&pLocal3->n800, (const void*)(&pArg2->n800), 32);
        memcpy(&pLocal3->n7E0, (const void*)(&pArg2->n7E0), 32);
        memcpy(&pLocal3->n820, (const void*)(&pArg2->n820), 32);
        memcpy(&pLocal3->n840, (const void*)(&pArg2->n840), 32);
        pLocal3->nDD8 = -1;
        if (pLocal1->nBCC != 0)
            pLocal3->nDD8 = -8;
    }
    nLocal2 = 0;
    for (; nLocal2 < pLocal1->nBB4; ++nLocal2)
    {
        pArg1->p3788[nLocal2] = -1;
    }
}
