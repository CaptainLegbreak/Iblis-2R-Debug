// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442E1B10;
struct Object_1443D6860;
struct Object_1443D9B20;
struct Object_1443D6860
{
    char _unk0x00[0x760];
    int n760;                               // 0x760
    int n764;                               // 0x764
    char _unk0x768[0x44C];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
};
struct Object_1443D9B20
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x23DF];
    int n1CB80;                             // 0x1CB80
    char _unk0x1CB84[0xA8];
    int n1CC2C;                             // 0x1CC2C
    char _unk0x1CC30[0x130];
    unsigned char n1CD60;                   // 0x1CD60
    char _unk0x1CD61[0xB7];
    unsigned char n1CE18;                   // 0x1CE18
    char _unk0x1CE19[0x8F];
    void* p1CEA8;                           // 0x1CEA8
    char _unk0x1CEB0[0x6CD4];
    int n23B84;                             // 0x23B84
    char _unk0x23B88[0x8];
    void* p23B90;                           // 0x23B90
    char _unk0x23B98[0x18];
    void* p23BB0;                           // 0x23BB0
    char _unk0x23BB8[0xC];
    int n23BC4;                             // 0x23BC4
    char _unk0x23BC8[0x30];
    void* p23BF8;                           // 0x23BF8
    int n23C00;                             // 0x23C00
    char _unk0x23C04[0x5C];
    void* p23C60;                           // 0x23C60
    char _unk0x23C68[0x1CF0];
    void* p25958;                           // 0x25958
    void* p25960;                           // 0x25960
    int n25968;                             // 0x25968
    char _unk0x2596C[0x4];
    void* p25970;                           // 0x25970
    void* p25978;                           // 0x25978
    void* p25980;                           // 0x25980
    char _unk0x25988[0x10];
    unsigned char n25998;                   // 0x25998
};

extern char g_0000000149CB32A0[];   // 0x0000000149CB32A0
extern char g_0000000149CB32C8[];   // 0x0000000149CB32C8
extern char g_0000000149CB32F0[];   // 0x0000000149CB32F0
extern char g_0000000149CB3318[];   // 0x0000000149CB3318
extern char g_0000000149CB3340[];   // 0x0000000149CB3340
extern char g_0000000149CB3360[];   // 0x0000000149CB3360
extern char g_0000000149CB3388[];   // 0x0000000149CB3388
extern char g_0000000149CB33B0[];   // 0x0000000149CB33B0
extern char g_0000000149CB33D0[];   // 0x0000000149CB33D0
extern char g_0000000149CB3400[];   // 0x0000000149CB3400
extern char g_0000000149CB3428[];   // 0x0000000149CB3428
extern char g_0000000149CB3458[];   // 0x0000000149CB3458
extern char g_0000000149CB3480[];   // 0x0000000149CB3480
extern char g_0000000149CB34B0[];   // 0x0000000149CB34B0
extern char g_0000000149CB34D0[];   // 0x0000000149CB34D0
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442B9E10(void*, int, int);   // 0x00000001442B9E10
void* sub_00000001442BA5A0(void*);   // 0x00000001442BA5A0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001442E17C0(void*, int, int, int, int, int);   // 0x00000001442E17C0
void sub_00000001442E1B10(Object_1442E1B10*);   // 0x00000001442E1B10
int sub_00000001443A7350(void*, int, int, int);   // 0x00000001443A7350
int sub_00000001443D9B20(Object_1443D9B20*);   // 0x00000001443D9B20

// 0x00000001443D6860
void sub_00000001443D6860(Object_1443D9B20* pArg1)
{
    Object_1443D6860* pLocal1 = (Object_1443D6860*)(&pArg1->n1A7A0);
    int nLocal2 = pLocal1->n760;
    int nLocal3 = pLocal1->n764;
    if (sub_00000001442B9E10(pLocal1, nLocal2, nLocal3))
        sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB32A0);
    if (sub_00000001443D9B20(pArg1))
        sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB32C8);
    if (nLocal2 & 0xF)
        nLocal2 += 16 - (nLocal2 & 0xF);
    if (nLocal3 & 0xF)
        nLocal3 += 16 - (nLocal3 & 0xF);
    if (sub_00000001443A7350(&pArg1->n1CE18, nLocal2, nLocal3, 32))
        sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB32F0);
    if (sub_00000001443A7350(&pArg1->n1CD60, nLocal2, nLocal3, 32))
        sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB3318);
    sub_00000001442BA720(pArg1->p1CEA8);
    unsigned int nLocal4 = pLocal1->nBB4 * pLocal1->nBB8 * 24 * 16;
    do
    {
        pArg1->p1CEA8 = sub_00000001442BA5D0((void*)(unsigned long long)nLocal4, (void*)16);
        if (!pArg1->p1CEA8)
            sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB3340);
    } while (0);
    pArg1->n23B84 = 0;
    sub_00000001442BA720(pArg1->p25960);
    do
    {
        pArg1->p25960 = sub_00000001442BA5D0((void*)1, (void*)(long long)(pLocal1->nBB4 * pLocal1->nBB8));
        if (!pArg1->p25960)
            sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB3360);
    } while (0);
    pArg1->n25968 = pLocal1->nBB4 * pLocal1->nBB8;
    sub_00000001442BA720(pArg1->p25958);
    do
    {
        pArg1->p25958 = sub_00000001442BA5D0((void*)4, (void*)(long long)(pLocal1->nBB4 * pLocal1->nBB8));
        if (!pArg1->p25958)
            sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB3388);
    } while (0);
    sub_00000001442BA720(pArg1->p25970);
    do
    {
        pArg1->p25970 = sub_00000001442BA5D0((void*)(long long)((pLocal1->nBB4 + 2) * (pLocal1->nBB8 + 2)), (void*)4);
        if (!pArg1->p25970)
            sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB33B0);
    } while (0);
    sub_00000001442BA720(pArg1->p25978);
    do
    {
        pArg1->p25978 = sub_00000001442BA5D0((void*)(long long)((pLocal1->nBB4 + 2) * (pLocal1->nBB8 + 2)), (void*)4);
        if (!pArg1->p25978)
            sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB33D0);
    } while (0);
    sub_00000001442BA720(pArg1->p25980);
    do
    {
        pArg1->p25980 = sub_00000001442BA5D0((void*)(long long)((pLocal1->nBB4 + 2) * (pLocal1->nBB8 + 2)), (void*)4);
        if (!pArg1->p25980)
            sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB3400);
    } while (0);
    sub_00000001442BA720(pArg1->p23B90);
    do
    {
        pArg1->p23B90 = sub_00000001442BA5D0((void*)(long long)(pLocal1->nBB4 * pLocal1->nBB8), (void*)1);
        if (!pArg1->p23B90)
            sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB3428);
    } while (0);
    pArg1->n23BC4 = 0;
    sub_00000001442BA720(pArg1->p23BB0);
    do
    {
        pArg1->p23BB0 = sub_00000001442BA5D0((void*)(long long)(pLocal1->nBB4 * pLocal1->nBB8), (void*)1);
        if (!pArg1->p23BB0)
            sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB3458);
    } while (0);
    memset(pArg1->p23BB0, 1, pLocal1->nBB4 * pLocal1->nBB8);
    if (nLocal2 < 640)
        pArg1->n23C00 = 1;
    else if (nLocal2 <= 0x500)
        pArg1->n23C00 = 4;
    else if (nLocal2 <= 0xA00)
        pArg1->n23C00 = 8;
    else
        pArg1->n23C00 = 16;
    if (pArg1->n1CC2C > 1)
    {
        sub_00000001442BA720(pArg1->p23BF8);
        do
        {
            pArg1->p23BF8 = sub_00000001442BA5A0((void*)((long long)pLocal1->nBB4 << 2));
            if (!pArg1->p23BF8)
                sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB3480);
        } while (0);
    }
    sub_00000001442BA720(pArg1->p23C60);
    do
    {
        pArg1->p23C60 = sub_00000001442BA5A0((void*)((long long)pLocal1->nBB4 * 16));
        if (!pArg1->p23C60)
            sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB34B0);
    } while (0);
    if (pArg1->n1CB80 > 0)
    {
        sub_00000001442E1B10((Object_1442E1B10*)(&pArg1->n25998));
        if (sub_00000001442E17C0(&pArg1->n25998, nLocal2, nLocal3, pLocal1->nBB4, pLocal1->nBB8, pArg1->n1CB80))
            sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB34D0);
    }
}
