// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2DataTablesStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_1419D8BC0;
struct UNIT;
struct Object_140DB5450;
struct Object_140DB5450_1;
struct Object_140DB5450_2;
struct Object_140DB5450_3;
struct Object_140DB5450_4;
struct Object_140DB5450_5;
struct Object_140DB5450_6;
struct Object_140DB5450_7;
struct Object_140DB5450_8;
struct Object_140DB5450_9;
struct Object_140DB5450_10;
struct Object_140DB5450_11;
struct Object_140DB5450_12;
struct Object_140DB5450_13;
struct Object_140DB5450_14;
struct Object_140DB5450_15;
struct Object_140DB5450_16;
struct Object_140DB5450_17;
struct Object_140DB5450_18;
struct Object_140DB5450_19;
struct Object_140DB5450_20;
struct Object_140DB5450_21;
struct Object_140DB5450_22;
struct Object_140DB5450_23;
struct Object_140DB5450_24;
struct Object_140DB5450_25;
struct Object_140DB5450_1
{
    char _unk0x00[8];
};
struct Object_140DB5450
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    Object_140DB5450_1 a14[7];
    unsigned char n4C;                  // 0x4C
};
struct Object_140DB5450_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140DB5450_3
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    E8 n106;                            // 0x106
};
struct Object_140DB5450_4
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    unsigned int n88;                   // 0x88
    unsigned int n8C;                   // 0x8C
    char _unk0x90[0xAA];
    unsigned char n13A;                 // 0x13A
    unsigned char n13B;                 // 0x13B
};
struct Object_140DB5450_5
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140DB5450_6
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                  // 0x0D
};
struct Object_140DB5450_7
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_8
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_9
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_10
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_11
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_12
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_13
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_14
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_15
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_16
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_17
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_18
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_19
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140DB5450_20
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                  // 0x0D
};
struct Object_140DB5450_21
{
    char _unk0x00[0x220];
    void* p220;                         // 0x220
};
struct Object_140DB5450_22
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
};
struct Object_140DB5450_23
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
};
struct Object_140DB5450_24
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
};
struct Object_140DB5450_25
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140912A20(void*, int, unsigned short);   // 0x0000000140912A20
int sub_00000001409145D0(void*);   // 0x00000001409145D0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0
bool sub_0000000140A47920(UNIT*);   // 0x0000000140A47920
// iblis: differs the caller takes one byte
int sub_0000000140A4AF40(void*);   // 0x0000000140A4AF40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_00000001419D8BC0(Object_1419D8BC0*, unsigned int, int);   // 0x00000001419D8BC0

// 0x0000000140DB5450
int PLRTRADE_CheckCubeInput(Object_140DB5450_3* pArg1, void* pArg2, Object_140DB5450* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (!pArg2)
    {
        return 0;
    }
    Object_140DB5450_2* pLocal1 = (Object_140DB5450_2*)(&pArg3->a14[nArg4]);
    if (!(pLocal1->n00 & 3))
    {
        return 1;
    }
    int nLocal2 = 1;
    int nLocal3 = 0;
    int nLocal4 = pLocal1->n07;
    if (nLocal4 <= 0)
    {
        nLocal4 = 1;
    }
    Object_140DB5450_5* pLocal5 = 0;
    if (pLocal1->n00 & 1 && pLocal1->n02 != 0xFFFF)
    {
        pLocal5 = (Object_140DB5450_5*)DataTables_GetItemsTxt((unsigned char)pArg1->n106, pLocal1->n02);
    }
    int nLocal6 = 0;
    void* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg2);
    while (pLocal7)
    {
        void* pLocal8 = sub_0000000140A72430((UNIT*)pLocal7);
        pLocal7 = sub_0000000140A72320((UNIT*)pLocal7);
        if (!pLocal8)
        {
            continue;
        }
        if (sub_0000000140A43D20((UNIT*)pLocal8) != 3)
        {
            continue;
        }
        ++nLocal6;
        int nLocal9 = UnitGetClassEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 125);
        unsigned char nLocal10 = (unsigned char)pArg1->n106;
        Object_140DB5450_4* pLocal11 = (Object_140DB5450_4*)DataTables_GetItemsTxt(nLocal10, nLocal9);
        if (!pLocal11)
        {
            continue;
        }
        int nLocal12 = sub_0000000140A41D30((UNIT*)pLocal8);
        if (pLocal1->n00 & 1)
        {
            if (pLocal1->n02 != 0xFFFF)
            {
                if (pLocal1->n00 & 128)
                {
                    if (nLocal12 == pLocal11->n84)
                    {
                        if (pLocal5->n80 != pLocal11->n84)
                        {
                            continue;
                        }
                    }
                    else
                    {
                        if (nLocal12 == pLocal11->n88)
                        {
                            if (pLocal5->n80 != pLocal11->n84 && pLocal5->n80 != pLocal11->n88)
                            {
                                continue;
                            }
                        }
                        else
                        {
                            if (nLocal12 == pLocal11->n8C)
                            {
                                if (pLocal5->n80 != pLocal11->n84 && pLocal5->n80 != pLocal11->n88 && pLocal5->n80 != pLocal11->n8C)
                                {
                                    continue;
                                }
                            }
                            else
                            {
                                continue;
                            }
                        }
                    }
                }
                else
                {
                    if (pLocal1->n02 != UnitGetClassEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 167))
                    {
                        continue;
                    }
                }
            }
        }
        else
        {
            if (pLocal1->n00 & 2 && !ITEMSIsA((UNIT*)pLocal8, pLocal1->n02))
            {
                continue;
            }
        }
        if (pLocal1->n06 && sub_0000000140A3F7E0((UNIT*)pLocal8) != pLocal1->n06)
        {
            if (pLocal1->n06 == 9)
            {
                int nLocal13 = sub_00000001409145D0(pLocal8);
                if (nLocal13 > 32)
                {
                    continue;
                }
            }
            continue;
        }
        if (pLocal1->n00 & 64 && sub_0000000140A40920((UNIT*)pLocal8) != pLocal1->n04 - 1)
        {
            continue;
        }
        if (pLocal1->n00 & 4)
        {
            if (sub_0000000140A47920((UNIT*)pLocal8) > 0)
            {
                continue;
            }
        }
        else
        {
            if (pLocal1->n00 & 8 && sub_0000000140A47920((UNIT*)pLocal8) <= 0)
            {
                continue;
            }
        }
        if (pLocal1->n00 & 32)
        {
            if (sub_0000000140A4AF40(pLocal8))
            {
                continue;
            }
        }
        else
        {
            if (pLocal1->n00 & 16 && !sub_0000000140A4AF40(pLocal8))
            {
                continue;
            }
        }
        if (pLocal1->n00 & 256)
        {
            if (nLocal12 != pLocal11->n84)
            {
                continue;
            }
        }
        else
        {
            if (pLocal1->n00 & 512)
            {
                if (nLocal12 != pLocal11->n88)
                {
                    continue;
                }
            }
            else
            {
                if (pLocal1->n00 & 0x400 && nLocal12 != pLocal11->n8C)
                {
                    continue;
                }
            }
        }
        if (pLocal1->n00 & 0x800 && sub_0000000140A40370((UNIT*)pLocal8) & 0x4000000)
        {
            continue;
        }
        if (pLocal1->n00 & 0x1000 && !ITEMSDataTestFlagsDebug((UNIT*)pLocal8, 16, 262, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"))
        {
            continue;
        }
        if (pArg3->n03 == 28 && pLocal11->n13A && pLocal11->n13B && StatsGetCurrentStat((UNIT*)pLocal8, 356, 0) != pArg1->n104)
        {
            continue;
        }
        if (!nArg4)
        {
            Object_140DB5450_6* pLocal14 = (Object_140DB5450_6*)(&pArg3->n4C);
            if ((pLocal14->n0D == 255 || pLocal14->n0D == 254) && pLocal14->n04 & 2 && !sub_0000000140A476E0((UNIT*)pLocal8))
            {
                continue;
            }
            if (pLocal14->n04 & 1 && pLocal11->n13A)
            {
                continue;
            }
        }
        if (nLocal6 < 48 && ((int*)pArg6)[nLocal6 - 1])
        {
            continue;
        }
        if (!nArg4 && pArg3->n03)
        {
            switch ((int)pArg3->n03)
            {
            case 15:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal15 = pArg3->n08;
                    Object_140DB5450_7* pLocal16 = (Object_140DB5450_7*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal16)
                    {
                        continue;
                    }
                    nLocal15 >>= pLocal16->n14;
                    if (StatsGetCurrentStat((UNIT*)pLocal8, pArg3->n04, 0) < nLocal15)
                    {
                        continue;
                    }
                }
                break;
            }
            case 16:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal17 = pArg3->n08;
                    Object_140DB5450_8* pLocal18 = (Object_140DB5450_8*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal18)
                    {
                        continue;
                    }
                    nLocal17 >>= pLocal18->n14;
                    if (StatsGetCurrentStat((UNIT*)pLocal8, pArg3->n04, 0) > nLocal17)
                    {
                        continue;
                    }
                }
                break;
            }
            case 17:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal19 = pArg3->n08;
                    Object_140DB5450_9* pLocal20 = (Object_140DB5450_9*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal20)
                    {
                        continue;
                    }
                    nLocal19 >>= pLocal20->n14;
                    if (StatsGetCurrentStat((UNIT*)pLocal8, pArg3->n04, 0) == nLocal19)
                    {
                        continue;
                    }
                }
                break;
            }
            case 18:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal21 = pArg3->n08;
                    Object_140DB5450_10* pLocal22 = (Object_140DB5450_10*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal22)
                    {
                        continue;
                    }
                    nLocal21 >>= pLocal22->n14;
                    if (StatsGetCurrentStat((UNIT*)pLocal8, pArg3->n04, 0) != nLocal21)
                    {
                        continue;
                    }
                }
                break;
            }
            case 19:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal23 = pArg3->n08;
                    Object_140DB5450_11* pLocal24 = (Object_140DB5450_11*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal24)
                    {
                        continue;
                    }
                    nLocal23 >>= pLocal24->n14;
                    if (STATLIST_GetUnitBaseStat((UNIT*)pLocal8, pArg3->n04, 0) < nLocal23)
                    {
                        continue;
                    }
                }
                break;
            }
            case 20:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal25 = pArg3->n08;
                    Object_140DB5450_12* pLocal26 = (Object_140DB5450_12*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal26)
                    {
                        continue;
                    }
                    nLocal25 >>= pLocal26->n14;
                    if (STATLIST_GetUnitBaseStat((UNIT*)pLocal8, pArg3->n04, 0) > nLocal25)
                    {
                        continue;
                    }
                }
                break;
            }
            case 21:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal27 = pArg3->n08;
                    Object_140DB5450_13* pLocal28 = (Object_140DB5450_13*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal28)
                    {
                        continue;
                    }
                    nLocal27 >>= pLocal28->n14;
                    if (STATLIST_GetUnitBaseStat((UNIT*)pLocal8, pArg3->n04, 0) == nLocal27)
                    {
                        continue;
                    }
                }
                break;
            }
            case 22:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal29 = pArg3->n08;
                    Object_140DB5450_14* pLocal30 = (Object_140DB5450_14*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal30)
                    {
                        continue;
                    }
                    nLocal29 >>= pLocal30->n14;
                    if (STATLIST_GetUnitBaseStat((UNIT*)pLocal8, pArg3->n04, 0) != nLocal29)
                    {
                        continue;
                    }
                }
                break;
            }
            case 23:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal31 = pArg3->n08;
                    Object_140DB5450_15* pLocal32 = (Object_140DB5450_15*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal32)
                    {
                        continue;
                    }
                    nLocal31 >>= pLocal32->n14;
                    if (sub_0000000140912A20(pLocal8, pArg3->n04, 0) < nLocal31)
                    {
                        continue;
                    }
                }
                break;
            }
            case 24:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal33 = pArg3->n08;
                    Object_140DB5450_16* pLocal34 = (Object_140DB5450_16*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal34)
                    {
                        continue;
                    }
                    nLocal33 >>= pLocal34->n14;
                    if (sub_0000000140912A20(pLocal8, pArg3->n04, 0) > nLocal33)
                    {
                        continue;
                    }
                }
                break;
            }
            case 25:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal35 = pArg3->n08;
                    Object_140DB5450_17* pLocal36 = (Object_140DB5450_17*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal36)
                    {
                        continue;
                    }
                    nLocal35 >>= pLocal36->n14;
                    if (sub_0000000140912A20(pLocal8, pArg3->n04, 0) == nLocal35)
                    {
                        continue;
                    }
                }
                break;
            }
            case 26:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal37 = pArg3->n08;
                    Object_140DB5450_18* pLocal38 = (Object_140DB5450_18*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04);
                    if (!pLocal38)
                    {
                        continue;
                    }
                    nLocal37 >>= pLocal38->n14;
                    if (sub_0000000140912A20(pLocal8, pArg3->n04, 0) != nLocal37)
                    {
                        continue;
                    }
                }
                break;
            }
            case 27:
                if (sub_0000000140A40920((UNIT*)pLocal8) == pArg3->n08)
                {
                    continue;
                }
            }
        }
        if (!nArg4)
        {
            Object_140DB5450_20* pLocal39 = (Object_140DB5450_20*)(&pArg3->n4C);
            int nLocal40 = 0;
            for (; nLocal40 < 3; ++nLocal40)
            {
                ((Object_140DB5450_19*)pArg5)[nLocal40].n0C = sub_0000000140A407B0((UNIT*)pLocal8);
                if (pLocal39->n04 & 1)
                {
                    ((Object_140DB5450_19*)pArg5)[nLocal40].p00 = pLocal8;
                }
                if (pLocal39->n0D == 255)
                {
                    ((Object_140DB5450_19*)pArg5)[nLocal40].p00 = pLocal8;
                    ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = UnitGetClassEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 531);
                    if (pLocal39->n04 & 128)
                    {
                        if (pLocal11->n88 != 0x20202020)
                        {
                            unsigned int nLocal41 = pLocal11->n88;
                            void* pLocal42 = ((Object_140DB5450_21*)DataTablesGetInstance((unsigned char)pArg1->n106))->p220;
                            int nLocal43 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal42, nLocal41, 0);
                            if (nLocal43 >= 0)
                            {
                                Object_140DB5450_22* pLocal44 = (Object_140DB5450_22*)DataTables_GetItemsTxt((unsigned char)pArg1->n106, nLocal43);
                                if (pLocal44 && (pArg1->n106 != (E8)1 || pLocal44->nFE < 100))
                                {
                                    ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = nLocal43;
                                }
                            }
                        }
                    }
                    else
                    {
                        if (pLocal39->n04 & 256 && pLocal11->n8C != 0x20202020)
                        {
                            unsigned int nLocal45 = pLocal11->n8C;
                            void* pLocal46 = ((Object_140DB5450_21*)DataTablesGetInstance((unsigned char)pArg1->n106))->p220;
                            int nLocal47 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal46, nLocal45, 0);
                            if (nLocal47 >= 0)
                            {
                                Object_140DB5450_23* pLocal48 = (Object_140DB5450_23*)DataTables_GetItemsTxt((unsigned char)pArg1->n106, nLocal47);
                                if (pLocal48 && (pArg1->n106 != (E8)1 || pLocal48->nFE < 100))
                                {
                                    ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = nLocal47;
                                }
                            }
                        }
                    }
                }
                else
                {
                    if (pLocal39->n0D == 254)
                    {
                        ((Object_140DB5450_19*)pArg5)[nLocal40].p00 = pLocal8;
                        ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = -1;
                        if (pLocal39->n04 & 128)
                        {
                            if (pLocal11->n88 != 0x20202020)
                            {
                                unsigned int nLocal49 = pLocal11->n88;
                                void* pLocal50 = ((Object_140DB5450_21*)DataTablesGetInstance((unsigned char)pArg1->n106))->p220;
                                int nLocal51 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal50, nLocal49, 0);
                                if (nLocal51 >= 0)
                                {
                                    Object_140DB5450_24* pLocal52 = (Object_140DB5450_24*)DataTables_GetItemsTxt((unsigned char)pArg1->n106, nLocal51);
                                    if (pLocal52 && (pArg1->n106 != (E8)1 || pLocal52->nFE < 100))
                                    {
                                        ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = nLocal51;
                                    }
                                }
                            }
                        }
                        else
                        {
                            if (pLocal39->n04 & 256 && pLocal11->n8C != 0x20202020)
                            {
                                unsigned int nLocal53 = pLocal11->n8C;
                                void* pLocal54 = ((Object_140DB5450_21*)DataTablesGetInstance((unsigned char)pArg1->n106))->p220;
                                int nLocal55 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal54, nLocal53, 0);
                                if (nLocal55 >= 0)
                                {
                                    Object_140DB5450_25* pLocal56 = (Object_140DB5450_25*)DataTables_GetItemsTxt((unsigned char)pArg1->n106, nLocal55);
                                    if (pLocal56 && (pArg1->n106 != (E8)1 || pLocal56->nFE < 100))
                                    {
                                        ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = nLocal55;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (nLocal6 < 48)
        {
            ((int*)pArg6)[nLocal6 - 1] = 1;
        }
        ++nLocal3;
        if (sub_0000000140A45060((UNIT*)pLocal8))
        {
            nLocal2 = 0;
        }
    }
    if (!nLocal2)
    {
        return nLocal3 >= nLocal4;
    }
    return nLocal3 == nLocal4;
}
