// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ACT;
struct Object_140384160;
struct UNIT;
struct Object_1408B36A0;
struct Object_1408B36A0_1;
struct Object_1408B36A0_2;
struct Object_1408B36A0_3;
struct Object_1408B36A0
{
    void* _unk0x00[2];
};
struct Object_1408B36A0_1
{
    void* _unk0x00[128];
};
struct Object_1408B36A0_2
{
    long long _unk0x00[128];
};
struct Object_1408B36A0_3
{
    void* _unk0x00[2];
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140406D30(char*, int);   // 0x0000000140406D30
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_00000001404C72F0(char&*, char const*, ...);   // 0x00000001404C72F0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
int sub_00000001409162B0(UNIT*);   // 0x00000001409162B0
// iblis: differs the result is used here
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ACT* UnitGetDrlgAct(UNIT*);   // 0x00000001409F3FA0
int sub_0000000140A0A6C0(void*, int*);   // 0x0000000140A0A6C0
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int sub_0000000140B1ACA0(int, int, int, int*, int*, int*);   // 0x0000000140B1ACA0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_0000000143776810(void*, void*);   // 0x0000000143776810

// 0x00000001408B36A0
void sub_00000001408B36A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1)
    {
        Object_1408B36A0_2 tLocal22 = {};
        void* pLocal1 = 0;
        int nLocal3;
        void* pLocal2 = sub_0000000140913120((UNIT*)pArg2, &nLocal3);
        if (pLocal2 && pArg1 != pLocal2)
        {
            pArg1 = pLocal2;
        }
        sub_0000000140912FC0((UNIT*)pArg1, (UNIT*)pArg2, 1);
        int nLocal4 = sub_00000001409162B0((UNIT*)pArg2);
        if (!pLocal2)
        {
            sub_0000000140916380(pArg1, pArg2);
        }
        else
        {
            sub_0000000140912FC0((UNIT*)pLocal2, (UNIT*)pArg2, nLocal3);
        }
        unsigned char nLocal5 = 0;
        if (STATLIST_GetUnitBaseStat((UNIT*)pArg2, 31, 0) != nLocal4)
        {
            nLocal5 = 1;
        }
        unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg2);
        int nLocal7 = StatsGetCurrentStat((UNIT*)pArg2, 268, 0);
        if (nLocal7)
        {
            void* pLocal8 = DataTablesGetItemStatCost(nLocal6, 268);
            if (pLocal8)
            {
                void* pLocal9 = UnitGetDrlgAct((UNIT*)pArg1);
                if (pLocal9)
                {
                    int nLocal10 = 0;
                    int nLocal11 = sub_0000000140A0A6C0(pLocal9, &nLocal10);
                    int nLocal12 = sub_0000000140B1ACA0(nLocal7, nLocal11, nLocal10, 0, 0, 0);
                    nLocal4 += nLocal12;
                    if (nLocal12)
                    {
                        nLocal5 = 1;
                    }
                }
            }
        }
        int nLocal13 = StatsGetCurrentStat((UNIT*)pArg2, 269, 0);
        if (nLocal13)
        {
            void* pLocal14 = DataTablesGetItemStatCost(nLocal6, 269);
            if (pLocal14)
            {
                void* pLocal15 = UnitGetDrlgAct((UNIT*)pArg1);
                if (pLocal15)
                {
                    int nLocal16 = 0;
                    int nLocal17 = sub_0000000140A0A6C0(pLocal15, &nLocal16);
                    int nLocal18 = sub_0000000140B1ACA0(nLocal13, nLocal17, nLocal16, 0, 0, 0);
                    nLocal4 += (int)(long long)sub_000000014040F460(nLocal4, nLocal18, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 768);
                    if (nLocal18)
                    {
                        nLocal5 = 1;
                    }
                }
            }
        }
        Object_1408B36A0 tLocal20;
        void* pLocal19 = &tLocal20;
        Object_1408B36A0_1 tLocal21;
        sub_000000014040D2A0(&tLocal21, StrGetStringByKey(from_c_str((Object_140384160*)pLocal19, (void*)"ItemStats1h")));
        pLocal1 = sub_0000000143776810(&tLocal21, (void*)"%d");
        if (nLocal5 && pLocal1)
        {
            sub_0000000140406D30((char*)pLocal1, 3);
        }
        sub_00000001404C72F0(&tLocal22, &tLocal21, nLocal4);
        sub_000000014040D210(pArg3, &tLocal22);
        Object_1408B36A0_3 tLocal24;
        void* pLocal23 = &tLocal24;
        sub_000000014040D210(pArg3, StrGetStringByKey(from_c_str((Object_140384160*)pLocal23, (void*)"newline")));
        if (sub_0000000140A406E0(pArg2) && pLocal2)
        {
            sub_0000000140916380(pArg1, pArg2);
        }
    }
}
