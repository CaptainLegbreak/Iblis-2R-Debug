// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/Drlg.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A36AA0;
struct Object_140A36AA0_1;
struct Object_140A36AA0_3;
struct Object_140A36AA0_4;
struct Object_140A36AA0_5;
struct Object_140A36AA0_6;
struct Object_140A36AA0_7;
struct Object_140A36AA0_8;
struct Object_140A36AA0_9;
struct Object_140A36AA0_10;
struct Object_140A36AA0_11;
struct Object_140A36AA0_12;
struct Object_140A36AA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A36AA0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A36AA0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A36AA0_4
{
    unsigned short n00;                 // 0x00
};
struct Object_140A36AA0_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A36AA0_6
{
    unsigned short n00;                 // 0x00
};
struct Object_140A36AA0_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A36AA0_8
{
    unsigned short n00;                 // 0x00
};
struct Object_140A36AA0_9
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A36AA0_10
{
    unsigned short n00;                 // 0x00
};
struct Object_140A36AA0_11
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A36AA0_12
{
    unsigned short n00;                 // 0x00
};

void* sub_000000014090D900(void*);   // 0x000000014090D900
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140A36AA0
int sub_0000000140A36AA0(ROOM* pArg1, Object_140A36AA0* pArg2, Object_140A36AA0_1* pArg3, int nArg4)
{
    int nLocal1 = pArg2->n00;
    int nLocal2 = pArg2->n04;
    int nLocal3 = pArg3->n00;
    int nLocal4 = pArg3->n04;
    int nLocal5 = nLocal3 - nLocal1;
    int nLocal6 = nLocal4 - nLocal2;
    int nLocal7 = 1;
    int nLocal8 = 1;
    if (!pArg1)
    {
        goto L_A37C2B;
    }
    if (nLocal5 < 0)
    {
        nLocal5 = -nLocal5;
        nLocal7 = -1;
    }
    if (nLocal6 < 0)
    {
        nLocal6 = -nLocal6;
        nLocal8 = -1;
    }
    int nLocal9 = pArg1->tCoords.nBackCornerGameX;
    int nLocal10 = pArg1->tCoords.nBackCornerGameY;
    int nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
    int nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
    if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
    {
        pArg1 = (ROOM*)COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nLocal1, nLocal2);
        if (!pArg1)
        {
            goto L_A37C2B;
        }
        nLocal9 = pArg1->tCoords.nBackCornerGameX;
        nLocal10 = pArg1->tCoords.nBackCornerGameY;
        nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
        nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
        if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
        {
            goto L_A37C2B;
        }
    }
    if (!nLocal5)
    {
        if (!nLocal6)
        {
            Object_140A36AA0_3* pLocal13 = (Object_140A36AA0_3*)sub_000000014090D900(pArg1);
            int nLocal14 = pLocal13->n08;
            Object_140A36AA0_4* pLocal15 = (Object_140A36AA0_4*)((short*)((short*)pLocal13->p20 + ((nLocal2 - nLocal10) * nLocal14)) + (nLocal1 - nLocal9));
            if (pLocal15->n00 & nArg4)
            {
                goto L_A37C2B;
            }
            return 0;
        }
        ++nLocal6;
        do
        {
            int nLocal16 = 0;
            if (nLocal8 > 0)
            {
                if (nLocal4 >= nLocal12)
                {
                    int nLocal17 = nLocal12 - nLocal2;
                    nLocal16 = nLocal6 - nLocal17;
                    nLocal6 = nLocal17;
                }
            }
            else
            {
                if (nLocal4 < nLocal10)
                {
                    int nLocal18 = nLocal2 - nLocal10 + 1;
                    nLocal16 = nLocal6 - nLocal18;
                    nLocal6 = nLocal18;
                }
            }
#line 2131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
            D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
            Object_140A36AA0_5* pLocal19 = (Object_140A36AA0_5*)sub_000000014090D900(pArg1);
            int nLocal20 = pLocal19->n08;
            Object_140A36AA0_6* pLocal21 = (Object_140A36AA0_6*)((short*)((short*)pLocal19->p20 + ((nLocal2 - nLocal10) * nLocal20)) + (nLocal1 - nLocal9));
            int nLocal22 = pArg1->tCoords.nSizeGameX * nLocal8;
            void* pLocal23 = (short*)pLocal21 + (nLocal6 * nLocal22);
            while (pLocal21 != pLocal23)
            {
#line 2141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                D2_ASSERT_TEXT(pLocal21 >= pLocal19->p20 && pLocal21 < (void*)((short*)pLocal19->p20 + (pLocal19->n08 * pLocal19->n0C)), "pwCurr >= ptCol->pwMap && pwCurr < ptCol->pwMap + ptCol->tCoords.nSizeGameX * ptCol->tCoords.nSizeGameY");
                if (pLocal21->n00 & nArg4)
                {
                    goto L_A37C2B;
                }
                pLocal21 = (Object_140A36AA0_6*)((short*)pLocal21 + nLocal22);
                nLocal2 += nLocal8;
            }
            if (!nLocal16)
            {
                return 0;
            }
            pArg1 = (ROOM*)COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nLocal1, nLocal2);
            if (!pArg1)
            {
                goto L_A37C2B;
            }
            nLocal9 = pArg1->tCoords.nBackCornerGameX;
            nLocal10 = pArg1->tCoords.nBackCornerGameY;
            nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
            nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
            D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
            if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
            {
                goto L_A37C2B;
            }
            nLocal6 = nLocal16;
        } while (true);
    }
    else
    {
        if (!nLocal6)
        {
            ++nLocal5;
            do
            {
                int nLocal24 = 0;
                if (nLocal7 > 0)
                {
                    if (nLocal3 >= nLocal11)
                    {
                        int nLocal25 = nLocal11 - nLocal1;
                        nLocal24 = nLocal5 - nLocal25;
                        nLocal5 = nLocal25;
                    }
                }
                else
                {
                    if (nLocal3 < nLocal9)
                    {
                        int nLocal26 = nLocal1 - nLocal9 + 1;
                        nLocal24 = nLocal5 - nLocal26;
                        nLocal5 = nLocal26;
                    }
                }
#line 2193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                Object_140A36AA0_7* pLocal27 = (Object_140A36AA0_7*)sub_000000014090D900(pArg1);
                int nLocal28 = pLocal27->n08;
                Object_140A36AA0_8* pLocal29 = (Object_140A36AA0_8*)((short*)((short*)pLocal27->p20 + ((nLocal2 - nLocal10) * nLocal28)) + (nLocal1 - nLocal9));
                void* pLocal30 = (short*)pLocal29 + (nLocal5 * nLocal7);
                while (pLocal29 != pLocal30)
                {
#line 2202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                    D2_ASSERT_TEXT(pLocal29 >= pLocal27->p20 && pLocal29 < (void*)((short*)pLocal27->p20 + (pLocal27->n08 * pLocal27->n0C)), "pwCurr >= ptCol->pwMap && pwCurr < ptCol->pwMap + ptCol->tCoords.nSizeGameX * ptCol->tCoords.nSizeGameY");
                    if (pLocal29->n00 & nArg4)
                    {
                        goto L_A37C2B;
                    }
                    nLocal1 += nLocal7;
                    pLocal29 = (Object_140A36AA0_8*)((short*)pLocal29 + nLocal7);
                }
                if (!nLocal24)
                {
                    return 0;
                }
                pArg1 = (ROOM*)COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nLocal1, nLocal2);
                if (!pArg1)
                {
                    goto L_A37C2B;
                }
                nLocal9 = pArg1->tCoords.nBackCornerGameX;
                nLocal10 = pArg1->tCoords.nBackCornerGameY;
                nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
                nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
#line 2221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
                {
                    goto L_A37C2B;
                }
                nLocal5 = nLocal24;
            } while (true);
        }
        else
        {
            if (nLocal5 >= nLocal6)
            {
                int nLocal31 = 0;
                int nLocal32 = nLocal5;
                int nLocal33 = nLocal6;
                nLocal3 += nLocal7;
                do
                {
                    int nLocal34;
                    if (nLocal7 < 0)
                    {
                        nLocal34 = nLocal9 - 1;
                    }
                    else
                    {
                        nLocal34 = nLocal11;
                    }
                    int nLocal35;
                    if (nLocal8 < 0)
                    {
                        nLocal35 = nLocal10 - 1;
                    }
                    else
                    {
                        nLocal35 = nLocal12;
                    }
#line 2254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                    D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                    if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
                    {
                        goto L_A37C2B;
                    }
                    Object_140A36AA0_9* pLocal36 = (Object_140A36AA0_9*)sub_000000014090D900(pArg1);
                    int nLocal37 = pLocal36->n08;
                    Object_140A36AA0_10* pLocal38 = (Object_140A36AA0_10*)((short*)((short*)pLocal36->p20 + ((nLocal2 - nLocal10) * nLocal37)) + (nLocal1 - nLocal9));
                    int nLocal39 = pArg1->tCoords.nSizeGameX * nLocal8;
                    do
                    {
#line 2266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                        D2_ASSERT_TEXT(pLocal38 >= pLocal36->p20 && pLocal38 < (void*)((short*)pLocal36->p20 + (pLocal36->n08 * pLocal36->n0C)), "pwCurr >= ptCol->pwMap && pwCurr < ptCol->pwMap + ptCol->tCoords.nSizeGameX * ptCol->tCoords.nSizeGameY");
                        if (pLocal38->n00 & nArg4)
                        {
                            goto L_A37C2B;
                        }
                        nLocal1 += nLocal7;
                        nLocal31 += nLocal33;
                        if (nLocal31 >= nLocal32)
                        {
                            nLocal31 -= nLocal32;
                            nLocal2 += nLocal8;
                            pLocal38 = (Object_140A36AA0_10*)((short*)pLocal38 + nLocal39);
                        }
                        pLocal38 = (Object_140A36AA0_10*)((short*)pLocal38 + nLocal7);
                        if (nLocal1 == nLocal34 || nLocal2 == nLocal35)
                        {
                            break;
                        }
                    } while (nLocal1 != nLocal3);
                    if (nLocal1 == nLocal3)
                    {
                        return 0;
                    }
                    pArg1 = (ROOM*)COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nLocal1, nLocal2);
                    if (!pArg1)
                    {
                        goto L_A37C2B;
                    }
                    nLocal9 = pArg1->tCoords.nBackCornerGameX;
                    nLocal10 = pArg1->tCoords.nBackCornerGameY;
                    nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
                    nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
#line 2297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                    D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                    if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
                    {
                        goto L_A37C2B;
                    }
                } while (true);
            }
            else
            {
                int nLocal40 = 0;
                int nLocal41 = nLocal5;
                int nLocal42 = nLocal6;
                nLocal4 += nLocal8;
                do
                {
                    int nLocal43;
                    if (nLocal7 < 0)
                    {
                        nLocal43 = nLocal9 - 1;
                    }
                    else
                    {
                        nLocal43 = nLocal11;
                    }
                    int nLocal44;
                    if (nLocal8 < 0)
                    {
                        nLocal44 = nLocal10 - 1;
                    }
                    else
                    {
                        nLocal44 = nLocal12;
                    }
#line 2329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                    D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                    if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
                    {
                        goto L_A37C2B;
                    }
                    Object_140A36AA0_11* pLocal45 = (Object_140A36AA0_11*)sub_000000014090D900(pArg1);
                    int nLocal46 = pLocal45->n08;
                    Object_140A36AA0_12* pLocal47 = (Object_140A36AA0_12*)((short*)((short*)pLocal45->p20 + ((nLocal2 - nLocal10) * nLocal46)) + (nLocal1 - nLocal9));
                    int nLocal48 = pArg1->tCoords.nSizeGameX * nLocal8;
                    do
                    {
#line 2341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                        D2_ASSERT_TEXT(pLocal47 >= pLocal45->p20 && pLocal47 < (void*)((short*)pLocal45->p20 + (pLocal45->n08 * pLocal45->n0C)), "pwCurr >= ptCol->pwMap && pwCurr < ptCol->pwMap + ptCol->tCoords.nSizeGameX * ptCol->tCoords.nSizeGameY");
                        if (pLocal47->n00 & nArg4)
                        {
                            goto L_A37C2B;
                        }
                        nLocal2 += nLocal8;
                        nLocal40 += nLocal41;
                        if (nLocal40 >= nLocal42)
                        {
                            nLocal40 -= nLocal42;
                            nLocal1 += nLocal7;
                            pLocal47 = (Object_140A36AA0_12*)((short*)pLocal47 + nLocal7);
                        }
                        pLocal47 = (Object_140A36AA0_12*)((short*)pLocal47 + nLocal48);
                        if (nLocal1 == nLocal43 || nLocal2 == nLocal44)
                        {
                            break;
                        }
                    } while (nLocal2 != nLocal4);
                    if (nLocal2 == nLocal4)
                    {
                        return 0;
                    }
                    pArg1 = (ROOM*)COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nLocal1, nLocal2);
                    if (!pArg1)
                    {
                        goto L_A37C2B;
                    }
                    nLocal9 = pArg1->tCoords.nBackCornerGameX;
                    nLocal10 = pArg1->tCoords.nBackCornerGameY;
                    nLocal11 = pArg1->tCoords.nBackCornerGameX + pArg1->tCoords.nSizeGameX;
                    nLocal12 = pArg1->tCoords.nBackCornerGameY + pArg1->tCoords.nSizeGameY;
#line 2372 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
                    D2_ASSERT_TEXT(nLocal2 >= nLocal10 && nLocal1 >= nLocal9 && nLocal2 < nLocal12 && nLocal1 < nLocal11, "y >= ry1 && x >= rx1 && y < ry2 && x < rx2");
                    if (nLocal1 < nLocal9 || nLocal1 >= nLocal11 || nLocal2 < nLocal10 || nLocal2 >= nLocal12)
                    {
                        goto L_A37C2B;
                    }
                } while (true);
            }
        }
    }
    return 0;
L_A37C2B:;
    pArg3->n00 = nLocal1;
    pArg3->n04 = nLocal2;
    return 1;
}
