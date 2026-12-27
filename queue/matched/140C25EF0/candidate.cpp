// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct D2MonStatsTxt;
struct Object_140C25EF0_1;
struct Object_140C25EF0_2;
struct Object_140C25EF0_3;
struct D2MonStatsTxt
{
    char _unk0x00[0x50];
    short wMonStatsEx;                  // 0x50
};
struct Object_140C25EF0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C25EF0_1
{
    Object_140C25EF0_2 a00[128];
};
struct Object_140C25EF0_3
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140C2EF60(unsigned char, int, int);   // 0x0000000140C2EF60

// 0x0000000140C25EF0
void SUNITDMG_AddMonTypeDamagePercent(void* pArg1, void* pArg2, Object_140C25EF0_3* pArg3)
{
    if (UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 947);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MonStatsTxt* pLocal3 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal2, nLocal1);
    if (pLocal3 && pLocal3->wMonStatsEx > 0)
    {
        int nLocal4 = pLocal3->wMonStatsEx;
        Object_140C25EF0_1 tLocal6;
        int nLocal5 = sub_0000000140916770((UNIT*)pArg1, 180, &tLocal6, 128);
        int nLocal7 = 0;
        for (; nLocal7 < nLocal5; ++nLocal7)
        {
            int nLocal8 = (unsigned short)(tLocal6.a00[nLocal7].n00 & 0xFFFF);
            unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pArg1);
            if (sub_0000000140C2EF60(nLocal9, nLocal8, nLocal4))
            {
                pArg3->n1C += tLocal6.a00[nLocal7].n04;
            }
        }
    }
}
