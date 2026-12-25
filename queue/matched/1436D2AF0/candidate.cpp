// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436D2AF0)(void*);
struct Object_1436D2AF0;
struct Object_1436D2AF0_1;
struct Object_1436D2AF0_2;
struct Object_1436D2AF0_3;
struct Object_1436D2AF0_3
{
    char _unk0x00[0xE18];
    unsigned char nE18;                     // 0xE18
    char _unk0xE19[0xF];
    unsigned char nE28;                     // 0xE28
    char _unk0xE29[0x3F7];
    void* p1220;                            // 0x1220
    char _unk0x1228[0x10];
    void* p1238;                            // 0x1238
};
struct Object_1436D2AF0_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1436D2AF0_1
{
    char _unk0x00[0x5A8];
    unsigned char n5A8;                     // 0x5A8
    char _unk0x5A9[0x3];
    unsigned char n5AC;                     // 0x5AC
    char _unk0x5AD[0x3];
    unsigned char n5B0;                     // 0x5B0
    char _unk0x5B1[0x7F];
    unsigned char n630;                     // 0x630
};
struct Object_1436D2AF0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void* p18;                              // 0x18
    char _unk0x20[0x58];
    bool b78;                               // 0x78
    unsigned char n79;                      // 0x79
    unsigned char n7A;                      // 0x7A
    unsigned char n7B;                      // 0x7B
};

extern Fn_1436D2AF0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149AE3970[];   // 0x0000000149AE3970
extern char g_0000000149AE39C0[];   // 0x0000000149AE39C0
extern char g_0000000149AE39CC[];   // 0x0000000149AE39CC
extern char g_0000000149AE39D8[];   // 0x0000000149AE39D8
extern char g_000000014B07C1BE[];   // 0x000000014B07C1BE
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
int sub_00000001436D27A0(void*, void*, unsigned char, void*);   // 0x00000001436D27A0
void sub_00000001436D2E90(void*);   // 0x00000001436D2E90
int sub_00000001436DD790(void*, void*, void*, void*);   // 0x00000001436DD790

// 0x00000001436D2AF0
int sub_00000001436D2AF0(Object_1436D2AF0_3* pArg1, Object_1436D2AF0_1* pArg2, unsigned char nArg3)
{
    Object_1436D2AF0* pLocal1 = (Object_1436D2AF0*)(nArg3 ? &pArg2->n630 : &pArg2->n5B0);
    Object_1436D2AF0_2* pLocal2 = (Object_1436D2AF0_2*)(nArg3 ? &pArg1->nE28 : &pArg1->nE18);
    int* pLocal3 = (int*)(nArg3 ? &pArg2->n5AC : &pArg2->n5A8);
    void* pLocal4 = nullptr;
    void* pLocal5 = nullptr;
    pLocal2->n0C = 0;
    if (*pLocal3 == 1)
    {
        if (pLocal1->n7A)
            pLocal1->n7B = 1;
    }
    else if (*pLocal3 == 4 && !pLocal1->n79)
        pLocal1->b78 = !pLocal1->n7B;
    if (pLocal1->b78 || *pLocal3 != 3 && *pLocal3 != 4)
    {
        if (pLocal1->b78 && *pLocal3 == 4)
        {
            sub_0000000143694A40(pArg1, g_0000000149AE3970);
            sub_00000001436D2E90(pArg2);
        }
        int nLocal6;
        if (!pLocal1->p18)
        {
            nLocal6 = sub_00000001436D27A0(pArg1, pArg2, nArg3, g_0000000149AE39C0);
            if (nLocal6 == 94)
            {
                pLocal2->n0C = 1;
                return 0;
            }
            else if (nLocal6 != 0)
                return nLocal6;
        }
        nLocal6 = sub_00000001436DD790(pArg1, pLocal1, &pLocal4, &pLocal5);
        if (nLocal6 != 0)
            return nLocal6;
        void* pLocal7 = sub_000000014369C950(g_0000000149AE39D8, nArg3 ? g_0000000149AE39CC : g_000000014B07C1BE, pLocal4);
        if (nArg3)
        {
            do
            {
                gpfn_00000001418A86E8(pArg1->p1220);
                pArg1->p1220 = nullptr;
            } while (0);
            pArg1->p1220 = pLocal7;
        }
        else
        {
            do
            {
                gpfn_00000001418A86E8(pArg1->p1238);
                pArg1->p1238 = nullptr;
            } while (0);
            pArg1->p1238 = pLocal7;
        }
        gpfn_00000001418A86E8(pLocal4);
        if (!pLocal7)
            return 27;
        *pLocal3 = 2;
        if (pLocal1->n08 == 0 || pLocal1->n08 == 0x90312)
            *pLocal3 = 3;
    }
    if (*pLocal3 == 3 || *pLocal3 == 4)
        pLocal2->n0C = 1;
    pLocal1->n7A = 0;
    return 0;
}
