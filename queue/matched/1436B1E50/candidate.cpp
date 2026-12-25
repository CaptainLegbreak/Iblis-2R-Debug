// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436B1E50)(void*);
typedef void* (*Fn_1436B1E50_1)(void*);
struct Object_143694BA0;
struct Object_1436B1E50;
struct Object_1436B35A0;
struct Object_1436B3BB0;
struct Object_1436B1E50
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x1EA];
    unsigned char n3A6;                     // 0x3A6
    char _unk0x3A7[0x8];
    unsigned char n3AF;                     // 0x3AF
    char _unk0x3B0[0x5];
    unsigned char n3B5;                     // 0x3B5
    unsigned char n3B6;                     // 0x3B6
};
struct Object_1436B35A0
{
    char _unk0x00[0x18];
    Object_1436B1E50* p18;                  // 0x18
    char _unk0x20[0x140];
    int n160;                               // 0x160
    char _unk0x164[0x3C];
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x3CC];
    int n574;                               // 0x574
    char _unk0x578[0x1E8];
    void* ap760[1];                         // 0x760
    char _unk0x768[0x36F];
    unsigned char nAD7;                     // 0xAD7
    char _unk0xAD8[0x28];
    void* pB00;                             // 0xB00
    char _unk0xB08[0x310];
    unsigned char nE18;                     // 0xE18
    char _unk0xE19[0x3];
    int nE1C;                               // 0xE1C
    char _unk0xE20[0x4];
    unsigned char nE24;                     // 0xE24
    char _unk0xE25[0x3];
    unsigned char nE28;                     // 0xE28
    char _unk0xE29[0x3BF];
    int n11E8;                              // 0x11E8
    char _unk0x11EC[0x89];
    unsigned char n1275;                    // 0x1275
};

extern Fn_1436B1E50 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436B1E50_1 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149ADF5D8[];   // 0x0000000149ADF5D8
extern char g_0000000149ADF600[];   // 0x0000000149ADF600
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
unsigned char sub_00000001436B35A0(Object_1436B35A0*);   // 0x00000001436B35A0
bool sub_00000001436B3BB0(Object_1436B3BB0*, int);   // 0x00000001436B3BB0
int sub_00000001436B3CC0(void*, void*);   // 0x00000001436B3CC0

// 0x00000001436B1E50
int sub_00000001436B1E50(Object_1436B35A0* pArg1)
{
    Object_1436B1E50* pLocal1 = pArg1->p18;
    bool bLocal2 = false;
    bool bLocal3 = false;
    int nLocal4 = 0;
    int nLocal5 = -1;
    if (!pArg1->ap760[65])
        nLocal5 &= -65;
    if (pArg1->n160 >= 100 && pArg1->n160 <= 199)
        return 0;
    if (pArg1->n1275)
        return pArg1->nAD7 ? 22 : 0;
    if ((pLocal1->n3AF || pArg1->ap760[65]) && (pArg1->n160 == 401 || pLocal1->n3B5 && pArg1->n160 < 300))
    {
        bLocal2 = sub_00000001436B3BB0((Object_1436B3BB0*)(&pArg1->nE18), nLocal5);
        if (!bLocal2)
            pArg1->n1275 = 1;
        if (pArg1->nE1C == 8 && pLocal1->n1B8 > 11)
        {
            sub_0000000143694A40(pArg1, g_0000000149ADF5D8);
            sub_0000000143697AF0(pLocal1, 1);
            pArg1->n574 = 2;
        }
    }
    if (pLocal1->n3A6 && (pArg1->n160 == 407 || pLocal1->n3B5 && pArg1->n160 < 300))
    {
        bLocal3 = sub_00000001436B3BB0((Object_1436B3BB0*)(&pArg1->nE28), nLocal5 & 0xFFFFFFBF);
        if (!bLocal3)
            pArg1->n1275 = 1;
    }
    if (bLocal2 || bLocal3)
    {
        if (pArg1->n11E8 != 0 && pArg1->n11E8 != 5 && !pLocal1->n3B6)
        {
            nLocal4 = sub_00000001436B3CC0(pArg1, pLocal1);
            if (nLocal4 != 0)
                return nLocal4;
        }
        do
        {
            gpfn_00000001418A86E8(pArg1->p1A0);
            pArg1->p1A0 = nullptr;
        } while (0);
        pArg1->p1A0 = g_0000000149ADA088(pArg1->pB00);
        if (!pArg1->p1A0)
            return 27;
    }
    else if (pArg1->n160 < 300 && !pArg1->nE24 && pLocal1->n3B5 && pArg1->n11E8 != 0 && pArg1->n11E8 != 5)
    {
        pArg1->p1A0 = g_0000000149ADA088(pArg1->pB00);
        if (!pArg1->p1A0)
            return 27;
        pArg1->nE24 = 1;
    }
    if (sub_00000001436B35A0(pArg1))
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADF600, pArg1->n160);
        nLocal4 = 22;
    }
    return nLocal4;
}
