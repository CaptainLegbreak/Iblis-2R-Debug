// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443B0110;
struct Object_1443E9300;
struct Object_1443B0110
{
    char _unk0x00[0xDD8];
    int nDD8;                               // 0xDD8
    char _unk0xDDC[0x124];
    unsigned char* pF00;                    // 0xF00
    int nF08;                               // 0xF08
    int nF0C;                               // 0xF0C
    char _unk0xF10[0x48];
    void* pF58;                             // 0xF58
    char _unk0xF60[0x3];
    unsigned char nF63;                     // 0xF63
    char _unk0xF64[0x3];
    unsigned char nF67;                     // 0xF67
    char _unk0xF68[0xD];
    unsigned char nF75;                     // 0xF75
    char _unk0xF76[0x7];
    unsigned char nF7D;                     // 0xF7D
    char _unk0xF7E[0x1A];
    void* pF98;                             // 0xF98
    void* pFA0;                             // 0xFA0
    void* pFA8;                             // 0xFA8
    void* pFB0;                             // 0xFB0
    char _unk0xFB8[0x8];
    int nFC0;                               // 0xFC0
    char _unk0xFC4[0x2FC];
    unsigned char n12C0;                    // 0x12C0
    char _unk0x12C1[0x2537];
    int n37F8;                              // 0x37F8
    int n37FC;                              // 0x37FC
    int n3800;                              // 0x3800
};
struct Object_1443E9300
{
    char _unk0x00[0xBA4];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0x14];
    int nBBC;                               // 0xBBC
    char _unk0xBC0[0x8];
    int nBC8;                               // 0xBC8
    int nBCC;                               // 0xBCC
    char _unk0xBD0[0x20];
    unsigned char* pBF0;                    // 0xBF0
    char _unk0xBF8[0xD38];
    int n1930;                              // 0x1930
    int n1934;                              // 0x1934
    int n1938;                              // 0x1938
    int n193C;                              // 0x193C
    char _unk0x1940[0x4];
    int an1944[1];                          // 0x1944
    char _unk0x1948[0x18];
    unsigned char n1960;                    // 0x1960
    char _unk0x1961[0x894];
    unsigned char n21F5;                    // 0x21F5
};

extern char g_0000000148A41298[];   // 0x0000000148A41298
extern void* g_000000014B8A16E8;   // 0x000000014B8A16E8
extern void* g_000000014B8A16F0;   // 0x000000014B8A16F0
extern void* g_000000014B8A16F8;   // 0x000000014B8A16F8
extern void* g_000000014B8A1700;   // 0x000000014B8A1700
extern void* g_000000014B8A1820;   // 0x000000014B8A1820
extern void* g_000000014B8A1828;   // 0x000000014B8A1828
extern void* g_000000014B8A1830;   // 0x000000014B8A1830
extern void* g_000000014B8A1838;   // 0x000000014B8A1838
void* sub_00000001443A8120(void*);   // 0x00000001443A8120
void* sub_00000001443E9300(Object_1443E9300*);   // 0x00000001443E9300

// 0x00000001443B0110
void sub_00000001443B0110(Object_1443B0110* pArg1)
{
    Object_1443E9300* pLocal1 = (Object_1443E9300*)(&pArg1->n12C0);
    Object_1443B0110* pLocal2 = pArg1;
    if (pLocal1->nBA4 == 0)
    {
        memcpy(&pLocal1->n21F5, (const void*)g_0000000148A41298, 38);
        sub_00000001443A8120(pLocal1);
        sub_00000001443E9300(pLocal1);
        memset(&pLocal2->nF67, 0, 8);
        pLocal2->nF63 = 0;
        memset(&pLocal2->nF75, 0, 4);
        memset(&pLocal2->nF7D, 0, 4);
        pLocal1->n1930 = 1;
        pLocal1->n1934 = 1;
        pLocal1->n1938 = 0;
        pLocal1->n193C = 0;
        pLocal1->an1944[2] = 0;
        pLocal1->an1944[3] = 0;
    }
    else
    {
        if (pLocal1->nBC8 == 0)
        {
            pLocal2->pF98 = g_000000014B8A16F8;
            pLocal2->pFA0 = g_000000014B8A16F0;
            pLocal2->pFA8 = g_000000014B8A16E8;
            pLocal2->pFB0 = g_000000014B8A1700;
        }
        else
        {
            pLocal2->pF98 = g_000000014B8A1830;
            pLocal2->pFA0 = g_000000014B8A1828;
            pLocal2->pFA8 = g_000000014B8A1820;
            pLocal2->pFB0 = g_000000014B8A1838;
        }
        if (pArg1->n3800 != 0 && pArg1->n37F8 != 0 && pArg1->n37FC == 0)
            pArg1->n37FC = 1;
    }
    pLocal2->pF58 = &pLocal1->n1960;
    pLocal2->pF00 = pLocal1->pBF0;
    pLocal2->nF0C = pLocal1->nBA4;
    *pLocal2->pF00 = 0;
    pLocal2->nF08 = pLocal1->nBBC;
    pLocal2->nFC0 = 0;
    pLocal2->nDD8 = -1;
    if (pLocal1->nBCC != 0)
        pLocal2->nDD8 = -8;
}
