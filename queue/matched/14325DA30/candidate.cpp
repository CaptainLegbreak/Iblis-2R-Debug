// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_LibraryRec_;
struct FT_ModuleRec_;
struct FT_ModuleRec_FT;
struct Object_1431FCDB0;
struct Object_1431FD090;
struct Object_143201310;
struct Object_1432013A0;
struct Object_143201D90;
struct Object_143201D90_1;
struct Object_143201FF0;
struct Object_143201FF0_1;
struct Object_14325DA30;
struct Object_14325DA30_1;
struct Object_14325DA30_2;
struct Object_14325DA30_3;
struct Object_14325DA30
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14325DA30_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    char _unk0x10[0x80];
    Object_14325DA30* p90;              // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    char _unk0xA8[0x38];
    int nE0;                            // 0xE0
    char _unk0xE4[0x4];
    void* pE8;                          // 0xE8
    char _unk0xF0[0x1B0];
    void* p2A0;                         // 0x2A0
    char _unk0x2A8[0x28];
    void* p2D0;                         // 0x2D0
    void* p2D8;                         // 0x2D8
    void* p2E0;                         // 0x2E0
    void* p2E8;                         // 0x2E8
    char _unk0x2F0[0xE8];
    int n3D8;                           // 0x3D8
};
struct Object_14325DA30_2
{
    void* p00;                          // 0x00
    char _unk0x08[0xA8];
    void* pB0;                          // 0xB0
};
struct Object_14325DA30_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

extern char g_0000000149AAF1D4[];   // 0x0000000149AAF1D4
extern char g_0000000149AAF1E0[];   // 0x0000000149AAF1E0
extern char g_0000000149AAF1F8[];   // 0x0000000149AAF1F8
extern char g_0000000149AAF208[];   // 0x0000000149AAF208
extern char g_0000000149AAF218[];   // 0x0000000149AAF218
extern char g_0000000149AAF228[];   // 0x0000000149AAF228
FT_ModuleRec_* sub_00000001431FC000(FT_LibraryRec_*, char const*);   // 0x00000001431FC000
void* sub_00000001431FCDB0(void*, int, Object_1431FCDB0*);   // 0x00000001431FCDB0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void* sub_00000001431FEA80(FT_LibraryRec_*, void*);   // 0x00000001431FEA80
void* ft_module_get_service(FT_ModuleRec_FT*, char const*, unsigned char);   // 0x00000001431FEAE0
int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
int sub_00000001432013A0(Object_1432013A0*, int);   // 0x00000001432013A0
void* sub_00000001432013E0(void*);   // 0x00000001432013E0
int sub_0000000143201440(void*, unsigned int, void*, unsigned int);   // 0x0000000143201440
short sub_0000000143201D90(Object_143201D90_1*, Object_143201D90*);   // 0x0000000143201D90
int sub_0000000143201FF0(Object_143201FF0_1*, Object_143201FF0*);   // 0x0000000143201FF0
int sub_0000000143265970(void*, void*);   // 0x0000000143265970
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x000000014325DA30
int sub_000000014325DA30(void* pArg1, Object_14325DA30_1* pArg2, int nArg3, int nArg4, void* pArg5)
{
    void* pLocal2 = pArg2->p90->p08;
    nArg4 = nArg4;
    pArg5 = pArg5;
    Object_14325DA30_2* pLocal3 = (Object_14325DA30_2*)pArg2->p2D0;
    if (!pLocal3)
    {
        pLocal3 = (Object_14325DA30_2*)sub_00000001431FEA80((FT_LibraryRec_*)pLocal2, g_0000000149AAF1D4);
        if (!pLocal3)
        {
            do
            {
            } while (false);
            return 11;
        }
        pArg2->p2D0 = pLocal3;
        pArg2->p2A0 = pLocal3->p00;
    }
    do
    {
        void* pLocal4 = pArg2->p90;
        void* pLocal5 = ft_module_get_service((FT_ModuleRec_FT*)pLocal4, (char const*)g_0000000149AAF1E0, 1);
        pArg2->p2D8 = pLocal5;
    } while (false);
    if (!pArg2->p2E0)
    {
        void* pLocal6 = sub_00000001431FC000((FT_LibraryRec_*)pLocal2, (char const*)g_0000000149AAF1F8);
        pArg2->p2E0 = ft_module_get_service((FT_ModuleRec_FT*)pLocal6, (char const*)g_0000000149AAF208, 0);
    }
    if (!pArg2->p2E8)
    {
        void* pLocal7 = sub_00000001431FC000((FT_LibraryRec_*)pLocal2, (char const*)g_0000000149AAF218);
        pArg2->p2E8 = ft_module_get_service((FT_ModuleRec_FT*)pLocal7, (char const*)g_0000000149AAF228, 0);
    }
    do
    {
    } while (false);
    int nLocal1 = sub_0000000143265970(pArg1, pArg2);
    if (nLocal1)
    {
        return nLocal1;
    }
    pArg1 = pArg2->pA0;
    do
    {
    } while (false);
    int nLocal8 = (nArg3 < 0 ? -nArg3 : nArg3) & 0xFFFF;
    if (nArg3 < 0)
    {
        --nLocal8;
    }
    if (nLocal8 >= pArg2->nE0)
    {
        if (nArg3 >= 0)
        {
            return 6;
        }
        else
        {
            nLocal8 = 0;
        }
    }
    nLocal1 = sub_0000000143201310((Object_143201310*)pArg1, ((int*)pArg2->pE8)[nLocal8]);
    if (nLocal1)
    {
        return nLocal1;
    }
    nLocal1 = ((int (*)(void*, void*))pLocal3->pB0)(pArg2, pArg1);
    if (nLocal1)
    {
        return nLocal1;
    }
    void* pLocal9 = pArg2->p98;
    void* pLocal10 = 0;
    void* pLocal11 = 0;
    int nLocal12 = (nArg3 < 0 ? -nArg3 : nArg3) >> 16;
    unsigned short nLocal17;
    unsigned int nLocal13;
    unsigned short nLocal18;
    unsigned short nLocal16;
    unsigned short nLocal19;
    int nLocal14;
    int nLocal15;
    if (((int (*)(void*, int, void*, void*))pArg2->p2A0)(pArg2, 0x66766172, pArg1, &nLocal13) || nLocal13 < 20 || (nLocal14 = sub_0000000143201FF0((Object_143201FF0_1*)pArg1, (Object_143201FF0*)(&nLocal1)), nLocal1) || (nLocal15 = (unsigned short)sub_0000000143201D90((Object_143201D90_1*)pArg1, (Object_143201D90*)(&nLocal1)), nLocal1) || (nLocal1 = sub_00000001432013A0((Object_1432013A0*)pArg1, 2), nLocal1) || (nLocal16 = (unsigned short)sub_0000000143201D90((Object_143201D90_1*)pArg1, (Object_143201D90*)(&nLocal1)), nLocal1) || (nLocal17 = (unsigned short)sub_0000000143201D90((Object_143201D90_1*)pArg1, (Object_143201D90*)(&nLocal1)), nLocal1) || (nLocal18 = (unsigned short)sub_0000000143201D90((Object_143201D90_1*)pArg1, (Object_143201D90*)(&nLocal1)), nLocal1) || (nLocal19 = (unsigned short)sub_0000000143201D90((Object_143201D90_1*)pArg1, (Object_143201D90*)(&nLocal1)), nLocal1))
    {
        nLocal14 = 0;
        nLocal15 = 0;
        nLocal16 = 0;
        nLocal17 = 0;
        nLocal18 = 0;
        nLocal19 = 0;
    }
    if (nLocal14 != 0x10000 || nLocal17 != 20 || !nLocal16 || nLocal16 > 0x3FFE || (nLocal19 != nLocal16 * 4 + 4 && nLocal19 != nLocal16 * 4 + 6) || nLocal18 > 0x7EFF || (unsigned int)(nLocal15 + nLocal17 * nLocal16 + nLocal19 * nLocal18) > nLocal13)
    {
        nLocal18 = 0;
    }
    else
    {
        pArg2->n3D8 |= 1;
    }
    if (pArg2->n3D8 & 1 && (pLocal10 = sub_00000001431FCDB0(pLocal9, nLocal16 << 2, (Object_1431FCDB0*)(&nLocal1)), !nLocal1) && (pLocal11 = sub_00000001431FCDB0(pLocal9, nLocal16 << 2, (Object_1431FCDB0*)(&nLocal1)), !nLocal1))
    {
        int nLocal20 = (int)(long long)sub_00000001432013E0(pArg1) + nLocal15 - 16;
        unsigned int nLocal21 = nLocal20 + 8;
        Object_14325DA30_3* pLocal22 = (Object_14325DA30_3*)pLocal10;
        unsigned int nLocal23 = 0;
        for (; nLocal23 < (unsigned int)nLocal16; ++nLocal23)
        {
            nLocal1 = sub_0000000143201440(pArg1, nLocal21, pLocal22, 4);
            nLocal21 += nLocal17;
            pLocal22 = (Object_14325DA30_3*)(&pLocal22->n04);
        }
        unsigned int nLocal24 = nLocal20 + nLocal17 * nLocal16 + 4;
        nLocal23 = 0;
        for (; nLocal23 < (unsigned int)nLocal18; ++nLocal23)
        {
            nLocal1 = sub_0000000143201440(pArg1, nLocal24, pLocal11, nLocal16 << 2);
            if (!memcmp(pLocal10, pLocal11, (long long)(nLocal16 << 2)))
            {
                break;
            }
            nLocal24 += nLocal19;
        }
        if (nLocal23 == nLocal18)
        {
            ++nLocal18;
        }
    }
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pLocal9, pLocal10);
        pLocal10 = 0;
    } while (false);
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pLocal9, pLocal11);
        pLocal11 = 0;
    } while (false);
    if (((int (*)(void*, int, void*, int))pArg2->p2A0)(pArg2, 0x676C7966, pArg1, 0) && ((int (*)(void*, int, void*, int))pArg2->p2A0)(pArg2, 0x43464632, pArg1, 0) && !((int (*)(void*, int, void*, int))pArg2->p2A0)(pArg2, 0x43464620, pArg1, 0))
    {
        nLocal18 = 0;
    }
    if (nLocal12 > nLocal18)
    {
        if (nArg3 >= 0)
        {
            return 6;
        }
        else
        {
            nLocal18 = 0;
        }
    }
    pArg2->n0C = nLocal18 << 16;
    pArg2->n00 = pArg2->nE0;
    pArg2->n04 = nArg3;
    return nLocal1;
}
