// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1436A4100)(void*);
struct Object_14367B350_1;
struct Object_143694BA0;
struct Object_1436B7020;
struct Object_143694BA0
{
    char _unk0x00[0x110];
    void* p110;                             // 0x110
    char _unk0x118[0x104];
    int n21C;                               // 0x21C
    int n220;                               // 0x220
    char _unk0x224[0x4];
    int n228;                               // 0x228
    char _unk0x22C[0xC];
    void* p238;                             // 0x238
    char _unk0x240[0x8];
    void* p248;                             // 0x248
    char _unk0x250[0xC8];
    void* p318;                             // 0x318
    char _unk0x320[0x250];
    int n570;                               // 0x570
    char _unk0x574[0x184];
    void* p6F8;                             // 0x6F8
    char _unk0x700[0x60];
    void* ap760[1];                         // 0x760
    char _unk0x768[0x348];
    void* pAB0;                             // 0xAB0
    char _unk0xAB8[0x36];
    unsigned char nAEE;                     // 0xAEE
    char _unk0xAEF[0x11];
    void* pB00;                             // 0xB00
    char _unk0xB08[0x8];
    void* pB10;                             // 0xB10
    void* pB18;                             // 0xB18
    unsigned char nB20;                     // 0xB20
    char _unk0xB21[0x2F7];
    int nE18;                               // 0xE18
    int nE1C;                               // 0xE1C
    char _unk0xE20[0x8];
    int nE28;                               // 0xE28
    int nE2C;                               // 0xE2C
    char _unk0xE30[0x318];
    int n1148;                              // 0x1148
    char _unk0x114C[0x24];
    void* p1170;                            // 0x1170
    char _unk0x1178[0x70];
    int n11E8;                              // 0x11E8
    char _unk0x11EC[0x3C];
    void* p1228;                            // 0x1228
    char _unk0x1230[0x41];
    unsigned char n1271;                    // 0x1271
    char _unk0x1272[0x1];
    unsigned char n1273;                    // 0x1273
    unsigned char n1274;                    // 0x1274
    unsigned char n1275;                    // 0x1275
    char _unk0x1276[0x1];
    unsigned char n1277;                    // 0x1277
    char _unk0x1278[0x48];
    void* p12C0;                            // 0x12C0
};

extern Fn_1436A4100 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149ADEF40[];   // 0x0000000149ADEF40
extern char g_0000000149ADEF50[];   // 0x0000000149ADEF50
extern char g_0000000149ADEF60[];   // 0x0000000149ADEF60
int sub_000000014367B350(Object_14367B350_1*);   // 0x000000014367B350
int sub_0000000143686200(void*, void*);   // 0x0000000143686200
int sub_0000000143693540(void*);   // 0x0000000143693540
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
int sub_00000001436AA000(void*);   // 0x00000001436AA000
void sub_00000001436B7020(Object_1436B7020*);   // 0x00000001436B7020
void sub_00000001436B7620(void*);   // 0x00000001436B7620
int sub_00000001436CD780(void*, int, void*, int);   // 0x00000001436CD780

// 0x00000001436A4100
int sub_00000001436A4100(Object_143694BA0* pArg1)
{
    if (!pArg1->pB00 && !pArg1->pAB0)
    {
        sub_0000000143694BA0(pArg1, g_0000000149ADEF40);
        return 3;
    }
    if (pArg1->nB20)
    {
        do
        {
            gpfn_00000001418A86E8(pArg1->pB00);
            pArg1->pB00 = nullptr;
        } while (0);
        pArg1->nB20 = 0;
    }
    if (!pArg1->pB00 && pArg1->pAB0)
    {
        gpfn_00000001418A86E8(pArg1->ap760[25]);
        int nLocal1 = sub_00000001436CD780(pArg1->pAB0, 0, &pArg1->ap760[25], 0);
        if (nLocal1 != 0)
        {
            sub_0000000143694BA0(pArg1, g_0000000149ADEF50);
            return 3;
        }
    }
    pArg1->n11E8 = pArg1->n570;
    pArg1->pB00 = pArg1->ap760[25];
    int nLocal2 = sub_0000000143686200(pArg1, pArg1->p6F8);
    if (nLocal2 != 0)
        return nLocal2;
    pArg1->n1277 = pArg1->nAEE;
    pArg1->n228 = 0;
    pArg1->n1271 = 0;
    pArg1->n1273 = 0;
    pArg1->n1148 = 0;
    pArg1->n1275 = 0;
    pArg1->nE18 = pArg1->n21C;
    pArg1->nE28 = pArg1->n220;
    do
    {
        gpfn_00000001418A86E8(pArg1->p12C0);
        pArg1->p12C0 = nullptr;
    } while (0);
    if (pArg1->n11E8 == 4)
        pArg1->p1170 = pArg1->p318;
    else if (pArg1->n11E8 != 0 && pArg1->n11E8 != 5)
    {
        pArg1->p1170 = pArg1->p248;
        if (pArg1->p238 && pArg1->p1170 == (void*)-1)
            pArg1->p1170 = (void*)strlen((const char*)pArg1->p238);
    }
    else
        pArg1->p1170 = nullptr;
    if (pArg1->pB10)
        sub_000000014367B350((Object_14367B350_1*)pArg1);
    if (pArg1->pB18)
        nLocal2 = sub_00000001436AA000(pArg1);
    if (nLocal2 == 0)
    {
        pArg1->n1274 = 1;
        sub_0000000143693540(pArg1);
        sub_00000001436B7620(pArg1);
        sub_00000001436B7020((Object_1436B7020*)pArg1);
        pArg1->nE1C &= pArg1->nE18;
        pArg1->nE2C &= pArg1->nE28;
    }
    if (pArg1->ap760[38])
    {
        do
        {
            gpfn_00000001418A86E8(pArg1->p1228);
            pArg1->p1228 = nullptr;
        } while (0);
        pArg1->p1228 = sub_000000014369C950(g_0000000149ADEF60, pArg1->ap760[38]);
        if (!pArg1->p1228)
            return 27;
    }
    pArg1->p110 = nullptr;
    return nLocal2;
}
