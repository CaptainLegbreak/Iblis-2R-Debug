// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436A4540)(void*);
typedef void* (*Fn_1436A4540_1)(void*);
struct Object_143694BA0;
struct Object_1436A4540;
struct Object_1436A4540
{
    void* _unk0x00[2];
};
struct Object_143694BA0
{
    char _unk0x00[0x160];
    int n160;                               // 0x160
    char _unk0x164[0xC4];
    int n228;                               // 0x228
    int n22C;                               // 0x22C
    int n230;                               // 0x230
    char _unk0x234[0x8AA];
    unsigned char nADE;                     // 0xADE
    unsigned char nADF;                     // 0xADF
    unsigned char nAE0;                     // 0xAE0
    char _unk0xAE1[0x1F];
    void* pB00;                             // 0xB00
    void* pB08;                             // 0xB08
    char _unk0xB10[0x10];
    unsigned char nB20;                     // 0xB20
    unsigned char nB21;                     // 0xB21
    char _unk0xB22[0x67E];
    void* p11A0;                            // 0x11A0
    char _unk0x11A8[0x40];
    int n11E8;                              // 0x11E8
    char _unk0x11EC[0x85];
    unsigned char n1271;                    // 0x1271
    char _unk0x1272[0x2];
    unsigned char n1274;                    // 0x1274
    char _unk0x1275[0xB];
    int n1280;                              // 0x1280
    char _unk0x1284[0x3C];
    void* p12C0;                            // 0x12C0
};

extern Fn_1436A4540 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436A4540_1 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149ADEB04[];   // 0x0000000149ADEB04
extern char g_0000000149ADEEB4[];   // 0x0000000149ADEEB4
extern char g_0000000149ADEF78[];   // 0x0000000149ADEF78
extern char g_0000000149ADEFA0[];   // 0x0000000149ADEFA0
extern char g_0000000149ADEFD0[];   // 0x0000000149ADEFD0
extern char g_0000000149ADEFF0[];   // 0x0000000149ADEFF0
extern char g_0000000149ADF010[];   // 0x0000000149ADF010
int sub_00000001436893C0(int);   // 0x00000001436893C0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void sub_00000001436B7620(void*);   // 0x00000001436B7620
void* sub_00000001436B7660(void*, void*, int);   // 0x00000001436B7660
int sub_00000001436CD780(void*, int, void*, int);   // 0x00000001436CD780
int sub_00000001436CE490(void*, int, void*, int);   // 0x00000001436CE490
bool sub_00000001436CF040(void*, void*, void*);   // 0x00000001436CF040

// 0x00000001436A4540
int sub_00000001436A4540(Object_143694BA0* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    do
    {
    } while (0);
    if (nArg3 == 3)
    {
        if (pArg1->n22C != -1 && pArg1->n228 >= pArg1->n22C)
        {
            nLocal2 = 1;
            nArg3 = 1;
        }
        else
        {
            pArg1->n1271 = 1;
            ++pArg1->n228;
            if (pArg1->nADE)
            {
                if (pArg1->nB21)
                {
                    do
                    {
                        gpfn_00000001418A86E8(pArg1->pB08);
                        pArg1->pB08 = nullptr;
                    } while (0);
                    pArg1->nB21 = 0;
                }
                pArg1->pB08 = g_0000000149ADA088(pArg1->pB00);
                if (!pArg1->pB08)
                    return 27;
                pArg1->nB21 = 1;
            }
        }
    }
    if (nArg3 != 2 && pArg1->n160 != 401 && pArg1->n160 != 407 && sub_00000001436CF040(pArg2, nullptr, (void*)40))
        nLocal1 = 1;
    do
    {
    } while (0);
    int nLocal3 = sub_00000001436CE490(pArg1->p11A0, 0, pArg2, nArg3 == 1 ? 8 : nArg3 == 3 ? 128 : 0);
    if (nLocal3 != 0)
    {
        if (nArg3 != 1)
            return sub_00000001436893C0(nLocal3);
        pArg2 = g_0000000149ADA088(pArg2);
        if (!pArg2)
            return 27;
    }
    else
    {
        nLocal3 = sub_00000001436CD780(pArg1->p11A0, 0, &pArg2, 0);
        if (nLocal3 != 0)
            return sub_00000001436893C0(nLocal3);
    }
    if (nArg3 == 1)
    {
        pArg1->p12C0 = pArg2;
        if (nLocal2)
        {
            sub_0000000143694BA0(pArg1, g_0000000149ADEF78, pArg1->n22C);
            return 47;
        }
        return 0;
    }
    if (nLocal1)
        pArg1->n1274 = 0;
    if (pArg1->nB20)
    {
        do
        {
            gpfn_00000001418A86E8(pArg1->pB00);
            pArg1->pB00 = nullptr;
        } while (0);
    }
    pArg1->pB00 = pArg2;
    pArg1->nB20 = 1;
    sub_0000000143694A40(pArg1, g_0000000149ADEFA0, pArg1->pB00);
    switch (pArg1->n1280)
    {
    case 301:
        if ((pArg1->n11E8 == 1 || pArg1->n11E8 == 2 || pArg1->n11E8 == 3) && !(pArg1->n230 & 1))
        {
            sub_0000000143694A40(pArg1, g_0000000149ADEFD0);
            pArg1->n11E8 = 0;
        }
        break;
    case 302:
        if ((pArg1->n11E8 == 1 || pArg1->n11E8 == 2 || pArg1->n11E8 == 3) && !(pArg1->n230 & 2))
        {
            sub_0000000143694A40(pArg1, g_0000000149ADEFF0);
            pArg1->n11E8 = 0;
        }
        break;
    case 303:
        if (pArg1->n11E8 != 0 && (pArg1->n11E8 != 1 && pArg1->n11E8 != 2 && pArg1->n11E8 != 3 || !(pArg1->n230 & 4)))
        {
            pArg1->n11E8 = 0;
            pArg1->nAE0 = 0;
            sub_0000000143694A40(pArg1, g_0000000149ADF010, pArg1->nADF ? g_0000000149ADEEB4 : g_0000000149ADEB04);
        }
    }
    Object_1436A4540 tLocal4;
    sub_00000001436B7660(&tLocal4, pArg1, 10);
    sub_00000001436B7620(pArg1);
    return 0;
}
