// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14368A9B0_1;
struct Object_14368C900_1;
struct Object_14368C900_2;
struct Object_14368CAC0;
struct Object_14368CAC0_1;
struct Object_14368CAC0_2;
struct Object_14368CAC0
{
    char _unk0x00[0x218];
    int n218;                           // 0x218
    char _unk0x21C[0x544];
    long long a760[86];
    int nA10;                           // 0xA10
    char _unk0xA14[0x9C];
    void* pAB0;                         // 0xAB0
    char _unk0xAB8[0x3B];
    unsigned char nAF3;                 // 0xAF3
    char _unk0xAF4[0x6];
    unsigned char nAFA;                 // 0xAFA
    char _unk0xAFB[0x5];
    void* pB00;                         // 0xB00
    char _unk0xB08[0x18];
    unsigned char nB20;                 // 0xB20
    char _unk0xB21[0x67F];
    void* p11A0;                        // 0x11A0
    void* p11A8;                        // 0x11A8
    void* p11B0;                        // 0x11B0
    void* p11B8;                        // 0x11B8
    void* p11C0;                        // 0x11C0
    void* p11C8;                        // 0x11C8
    void* p11D0;                        // 0x11D0
    unsigned char n11D8;                // 0x11D8
    char _unk0x11D9[0x7];
    unsigned char n11E0;                // 0x11E0
    char _unk0x11E1[0x90];
    unsigned char n1271;                // 0x1271
    char _unk0x1272[0x2];
    unsigned char n1274;                // 0x1274
};
struct Object_14368CAC0_1
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};
struct Object_14368CAC0_2
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    char _unk0x94[0x4];
    void* p98;                          // 0x98
    char _unk0xA0[0x8];
    void* pA8;                          // 0xA8
    char _unk0xB0[0xA8];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    char _unk0x160[0x38];
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x1FF];
    unsigned char n3AF;                 // 0x3AF
    unsigned char n3B0;                 // 0x3B0
    char _unk0x3B1[0x37];
    Object_14368CAC0_1* p3E8;           // 0x3E8
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149ADD418[];   // 0x0000000149ADD418
extern char g_0000000149ADD420[];   // 0x0000000149ADD420
extern char g_0000000149ADD428[];   // 0x0000000149ADD428
extern char g_000000014B07C04C[];   // 0x000000014B07C04C
int sub_00000001436893C0(int);   // 0x00000001436893C0
void sub_000000014368A9B0(Object_14368A9B0_1*);   // 0x000000014368A9B0
int sub_000000014368C900(Object_14368C900_1*, Object_14368C900_2*, void*);   // 0x000000014368C900
void sub_000000014368C9C0(void*, void*, void*);   // 0x000000014368C9C0
unsigned short sub_0000000143699AD0(int);   // 0x0000000143699AD0
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
int sub_000000014369FAA0(unsigned long long, unsigned long long);   // 0x000000014369FAA0
int sub_00000001436C7180(void*, void*, void*, void*, void*, int);   // 0x00000001436C7180
void* sub_00000001436CD4B0();   // 0x00000001436CD4B0
void* sub_00000001436CD510(void*);   // 0x00000001436CD510
int sub_00000001436CD780(void*, int, void*, int);   // 0x00000001436CD780
int sub_00000001436CE490(void*, int, void*, int);   // 0x00000001436CE490
bool sub_00000001436CF040(void*, void*, unsigned long long);   // 0x00000001436CF040
extern "C" unsigned long long strlen(const char*);
int sub_0000000143AAF7E0(void*, void*, int);   // 0x0000000143AAF7E0

// 0x000000014368CAC0
int sub_000000014368CAC0(Object_14368CAC0* pArg1, Object_14368CAC0_2* pArg2)
{
    unsigned char nLocal2 = (pArg1->pAB0 && !pArg1->n1271) == false ? 0 : 1;
    sub_000000014368A9B0((Object_14368A9B0_1*)pArg1);
    void* pLocal4;
    if (nLocal2)
    {
        void* pLocal3 = sub_00000001436CD510(pArg1->pAB0);
        pArg1->p11A0 = pLocal3;
        pLocal4 = pLocal3;
    }
    else
    {
        void* pLocal5 = sub_00000001436CD4B0();
        pArg1->p11A0 = pLocal5;
        pLocal4 = pLocal5;
    }
    if (!pLocal4)
    {
        return 27;
    }
    if (pArg1->a760[7] && !sub_00000001436CF040(pArg1->pB00, 0, 40))
    {
        if (pArg1->nB20)
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->pB00);
        }
        void* pLocal6 = sub_000000014369C950(g_0000000149ADD418, (void*)pArg1->a760[7], pArg1->pB00);
        if (!pLocal6)
        {
            return 27;
        }
        pArg1->pB00 = pLocal6;
        pArg1->nB20 = 1;
    }
    int nLocal7;
    if (!nLocal2)
    {
        nLocal7 = sub_00000001436CE490(pLocal4, 0, pArg1->pB00, (pArg1->nAFA ? 32 : 0) | 520 | (pArg1->nAF3 ? 16 : 0));
        if (nLocal7)
        {
            do
            {
            } while (false);
            return sub_00000001436893C0(nLocal7);
        }
        void* pLocal8;
        nLocal7 = sub_00000001436CD780(pLocal4, 0, &pLocal8, 0);
        if (nLocal7)
        {
            return sub_00000001436893C0(nLocal7);
        }
        if (pArg1->nB20)
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->pB00);
        }
        pArg1->pB00 = pLocal8;
        pArg1->nB20 = 1;
    }
    nLocal7 = sub_00000001436CD780(pLocal4, 1, &pArg1->p11A8, 0);
    if (nLocal7)
    {
        return sub_00000001436893C0(nLocal7);
    }
    nLocal7 = sub_00000001436CD780(pLocal4, 5, &pArg1->p11B0, 0);
    if (nLocal7 && !sub_000000014369FAA0((unsigned long long)g_0000000149ADD420, (unsigned long long)pArg1->p11A8))
    {
        return 27;
    }
    int nLocal1 = sub_000000014368C900((Object_14368C900_1*)pArg1, (Object_14368C900_2*)pArg2, pArg1->p11A8);
    if (nLocal1)
    {
        return nLocal1;
    }
    nLocal7 = sub_00000001436CD780(pLocal4, 2, &pArg1->p11C0, 0);
    if (!nLocal7)
    {
        void* pLocal9;
        nLocal1 = sub_00000001436C7180(0, pArg1->p11C0, 0, &pLocal9, 0, pArg2->p3E8->n84 & 0x2000 ? 4 : 3);
        if (nLocal1)
        {
            return nLocal1;
        }
        pArg2->p198 = pLocal9;
        pArg2->n3AF = 1;
    }
    else
    {
        if (nLocal7 != 11)
        {
            return sub_00000001436893C0(nLocal7);
        }
    }
    nLocal7 = sub_00000001436CD780(pLocal4, 3, &pArg1->p11C8, 0);
    if (!nLocal7)
    {
        void* pLocal10;
        nLocal1 = sub_00000001436C7180(0, pArg1->p11C8, 0, &pLocal10, 0, pArg2->p3E8->n84 & 0x2000 ? 4 : 3);
        if (nLocal1)
        {
            return nLocal1;
        }
        pArg2->p1A0 = pLocal10;
        pArg2->n3AF = 1;
    }
    else
    {
        if (nLocal7 != 12)
        {
            return sub_00000001436893C0(nLocal7);
        }
    }
    nLocal7 = sub_00000001436CD780(pLocal4, 4, &pArg1->p11D0, 64);
    if (!nLocal7)
    {
        pArg2->p1A8 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1->p11D0);
        if (!pArg2->p1A8)
        {
            return 27;
        }
    }
    else
    {
        if (nLocal7 != 13)
        {
            return sub_00000001436893C0(nLocal7);
        }
    }
    nLocal7 = sub_00000001436CD780(pLocal4, 7, &pArg1->n11D8, 0);
    if (nLocal7)
    {
        return sub_00000001436893C0(nLocal7);
    }
    nLocal7 = sub_00000001436CD780(pLocal4, 6, &pArg1->p11B8, 1);
    if (nLocal7)
    {
        if (!sub_000000014369FAA0((unsigned long long)g_0000000149ADD428, (unsigned long long)pArg1->p11A8))
        {
            return 27;
        }
    }
    else
    {
        int nLocal11 = sub_0000000143AAF7E0(pArg1->p11B8, 0, 10);
        int nLocal12;
        if (pArg1->n218 && pArg1->n1274)
        {
            nLocal12 = pArg1->n218;
        }
        else
        {
            nLocal12 = sub_0000000143699AD0(nLocal11);
        }
        pArg2->n15C = nLocal12;
        pArg2->n158 = nLocal12;
    }
    sub_00000001436CD780(pLocal4, 8, &pArg1->n11E0, 0);
    unsigned long long nLocal13 = (unsigned long long)pArg1->p11B0;
    if (nLocal13 && (char)((unsigned char*)((void*)nLocal13))[0] == 91)
    {
        pArg2->n3B0 = 1;
        ++nLocal13;
        void* pLocal14 = (void*)strlen((const char*)nLocal13);
        *(unsigned char*)((char*)((void*)(nLocal13 + (long long)pLocal14)) + -1) = 0;
        sub_000000014368C9C0(pLocal4, pArg1, pArg2);
    }
    pArg2->p98 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(nLocal13 ? (void*)nLocal13 : (void*)g_000000014B07C04C);
    if (!pArg2->p98)
    {
        return 27;
    }
    pArg2->pA8 = pArg2->p98;
    if (pArg1->nA10)
    {
        pArg2->n90 = pArg1->nA10;
    }
    return 0;
}
