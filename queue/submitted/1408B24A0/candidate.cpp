// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ACT;
struct UNIT;
struct Object_1408B24A0;
struct Object_1408B24A0_1;
struct Object_1408B24A0_2;
struct Object_1408B24A0
{
    int n00;                            // 0x00
};
struct Object_1408B24A0_1
{
    int n00;                            // 0x00
};
struct Object_1408B24A0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ACT* UnitGetDrlgAct(UNIT*);   // 0x00000001409F3FA0
int sub_0000000140A0A6C0(void*, int*);   // 0x0000000140A0A6C0
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int sub_0000000140B1ACA0(int, int, int, int*, int*, int*);   // 0x0000000140B1ACA0

// 0x00000001408B24A0
void sub_00000001408B24A0(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_1408B24A0* pArg5, Object_1408B24A0_1* pArg6, Object_1408B24A0_2* pArg7)
{
    pArg5->n00 = 1;
    pArg6->n00 = 2;
    if (pArg1 && pArg2)
    {
        int nLocal2;
        void* pLocal1 = sub_0000000140913120((UNIT*)pArg2, &nLocal2);
        if (pLocal1 && pLocal1 != pArg1)
        {
            pArg1 = pLocal1;
        }
        sub_0000000140912FC0((UNIT*)pArg1, (UNIT*)pArg2, 1);
        int nLocal3 = StatsGetCurrentStat((UNIT*)pArg2, nArg3, 0);
        int nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, nArg4, 0);
        if (!pLocal1)
        {
            sub_0000000140916380(pArg1, pArg2);
        }
        else
        {
            sub_0000000140912FC0((UNIT*)pArg1, (UNIT*)pArg2, nLocal2);
        }
        int nLocal5 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, nArg3, 0);
        int nLocal6 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, nArg4, 0);
        if (nLocal5 < nLocal3 || nLocal6 < nLocal4)
        {
            pArg7->n00 = 1;
        }
        nLocal4 = nLocal4 > nLocal3 ? nLocal4 : nLocal3;
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
        int nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 272, 0);
        if (nLocal8)
        {
            void* pLocal9 = DataTablesGetItemStatCost(nLocal7, 272);
            if (pLocal9)
            {
                void* pLocal10 = UnitGetDrlgAct((UNIT*)pArg1);
                if (pLocal10)
                {
                    int nLocal11 = 0;
                    int nLocal12 = sub_0000000140A0A6C0(pLocal10, &nLocal11);
                    int nLocal13 = sub_0000000140B1ACA0(nLocal8, nLocal12, nLocal11, 0, 0, 0);
                    nLocal4 += nLocal13;
                    if (nLocal13)
                    {
                        pArg7->n00 = 1;
                    }
                }
            }
        }
        int nLocal14 = StatsGetCurrentStat((UNIT*)pArg2, 273, 0);
        if (nLocal14)
        {
            void* pLocal15 = DataTablesGetItemStatCost(nLocal7, 273);
            if (pLocal15)
            {
                void* pLocal16 = UnitGetDrlgAct((UNIT*)pArg1);
                if (pLocal16)
                {
                    int nLocal17 = 0;
                    int nLocal18 = sub_0000000140A0A6C0(pLocal16, &nLocal17);
                    int nLocal19 = sub_0000000140B1ACA0(nLocal14, nLocal18, nLocal17, 0, 0, 0);
                    nLocal4 += (int)(long long)sub_000000014040F460(nLocal4, nLocal19, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 454);
                    if (nLocal19)
                    {
                        pArg7->n00 = 1;
                    }
                }
            }
        }
        pArg5->n00 = nLocal3;
        pArg6->n00 = nLocal4;
        if (sub_0000000140A406E0(pArg2) && pLocal1)
        {
            sub_0000000140916380(pArg1, pArg2);
        }
    }
}
