// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14368F430)(int, int);
typedef void (*Fn_14368F430_1)(void*);
typedef void* (*Fn_14368F430_2)(void*);
struct Object_14368F430;
struct Object_14368F430_1;
struct Object_14368F430_2;
struct Object_14368F430_3;
struct Object_143694BA0;
struct Object_14368F430_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_14368F430_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_14368F430_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct Object_14368F430
{
    char _unk0x00[0x70];
    Object_14368F430_1* p70;                // 0x70
    char _unk0x78[0x20];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    void* pB8;                              // 0xB8
    char _unk0xC0[0x8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x1F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x37];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x37];
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    int n160;                               // 0x160
    char _unk0x164[0x241];
    unsigned char n3A5;                     // 0x3A5
    char _unk0x3A6[0x4];
    unsigned char n3AA;                     // 0x3AA
    char _unk0x3AB[0x1];
    unsigned char n3AC;                     // 0x3AC
    unsigned char n3AD;                     // 0x3AD
    unsigned char n3AE;                     // 0x3AE
    char _unk0x3AF[0x10];
    unsigned char n3BF;                     // 0x3BF
    char _unk0x3C0[0x410];
    void* p7D0;                             // 0x7D0
};

extern Fn_14368F430_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_14368F430_2 g_0000000149ADA088;   // 0x0000000149ADA088
extern Fn_14368F430 g_0000000149ADA090;   // 0x0000000149ADA090
extern char g_0000000149ADD710[];   // 0x0000000149ADD710
extern char g_0000000149ADD730[];   // 0x0000000149ADD730
extern char g_0000000149ADD750[];   // 0x0000000149ADD750
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void* sub_0000000143696DC0(void*, void*, unsigned char);   // 0x0000000143696DC0
int sub_00000001436A99F0(void*, void*, int, void*, void*);   // 0x00000001436A99F0
void* sub_00000001436BF380(void*, void*, unsigned char);   // 0x00000001436BF380

// 0x000000014368F430
int sub_000000014368F430(Object_143694BA0* pArg1, Object_14368F430* pArg2, unsigned char* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000143696DC0(pArg1, nullptr, 1);
    do
    {
    } while (0);
    do
    {
    } while (0);
    if (pArg2->n3AA)
        *pArg3 = 0;
    else
    {
        Object_14368F430_1* pLocal3 = nullptr;
        if (pArg2->p7D0)
        {
            void* pLocal4 = pArg2->p7D0;
            pLocal3 = (Object_14368F430_1*)g_0000000149ADA090(1, 24);
            if (!pLocal3)
                nLocal1 = 27;
            else
            {
                unsigned char nLocal5 = 0;
                pLocal3->p00 = sub_00000001436BF380(pLocal4, &nLocal5, pArg2->n3BF);
                if (pLocal3->p00)
                    ++pLocal3->n10;
                else
                {
                    if (nLocal5)
                    {
                        sub_0000000143694BA0(pArg1, g_0000000149ADD710, pLocal4);
                        nLocal1 = 6;
                    }
                    else
                        nLocal1 = 27;
                    gpfn_00000001418A86E8(pLocal3);
                    pLocal3 = nullptr;
                }
            }
        }
        else
        {
            int nLocal6;
            if (!pArg2->n3AE)
            {
                Object_14368F430_2* pLocal7;
                if (pArg2->n3AC)
                    pLocal7 = (Object_14368F430_2*)(&pArg2->nC8);
                else
                    pLocal7 = (Object_14368F430_2*)(&pArg2->n98);
                if (pArg2->n3AD)
                    pArg2->n158 = pArg2->n160;
                else
                    pArg2->n158 = pArg2->n15C;
                pArg2->pB8 = g_0000000149ADA088(pLocal7->p10);
                if (!pArg2->pB8)
                    return 27;
                nLocal6 = sub_00000001436A99F0(pArg1, pArg2->pB8, pArg2->n158, &pLocal3, pLocal2);
                if (nLocal6 == 1)
                    *pArg3 = 1;
                else if (nLocal6 == -2)
                    nLocal1 = 28;
                else if (!pLocal3)
                {
                    sub_0000000143694BA0(pArg1, g_0000000149ADD730, pLocal7->p18);
                    nLocal1 = 6;
                }
            }
            else
            {
                Object_14368F430_3* pLocal8 = (Object_14368F430_3*)(pArg2->n3A5 ? &pArg2->nE8 : &pArg2->n120);
                pArg2->pB8 = g_0000000149ADA088(pLocal8->p10);
                if (!pArg2->pB8)
                    return 27;
                nLocal6 = sub_00000001436A99F0(pArg1, pArg2->pB8, pArg2->n158, &pLocal3, pLocal2);
                if (nLocal6 == 1)
                    *pArg3 = 1;
                else if (nLocal6 == -2)
                    nLocal1 = 28;
                else if (!pLocal3)
                {
                    sub_0000000143694BA0(pArg1, g_0000000149ADD750, pLocal8->p18);
                    nLocal1 = 5;
                }
            }
        }
        do
        {
        } while (0);
        pArg2->p70 = pLocal3;
    }
    return nLocal1;
}
