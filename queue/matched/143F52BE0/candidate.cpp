// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415B02A0_1;
struct Object_1415B8DB0_1;
struct UNIT;
struct Object_143F52BE0;
struct Object_143F52BE0
{
    char _unk0x00[0x158];
    unsigned int n158;                  // 0x158
    int n15C;                           // 0x15C
    char _unk0x160[0x8];
    unsigned char n168;                 // 0x168
};
struct Interface_143F52BE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415B8DB0(Object_1415B8DB0_1*, float);   // 0x00000001415B8DB0
void sub_0000000143F532B0(void*, unsigned int, unsigned int);   // 0x0000000143F532B0

// 0x0000000143F52BE0
void sub_0000000143F52BE0(Object_143F52BE0* pArg1)
{
    if (!pArg1->n168)
    {
        void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal1)
        {
            int nLocal2 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ExpBarWidget.cpp", 35);
            int nLocal3 = STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 12, 0);
            unsigned int nLocal4 = StatsGetCurrentStat((UNIT*)pLocal1, 13, 0);
            int nLocal5 = 0;
            sub_00000001415B8DB0((Object_1415B8DB0_1*)pArg1, 0.0f);
            unsigned char nLocal6;
            if (nLocal3 < DATATBLS_GetMaxLevel((nLocal6 = UnitGetGameVersion((UNIT const*)pLocal1)), nLocal2))
            {
                unsigned int nLocal7 = DATATBLS_GetLevelThreshold(nLocal6, nLocal2, nLocal3 - 1);
                if (nLocal7 < (unsigned int)(nLocal5 = DATATBLS_GetLevelThreshold(nLocal6, nLocal2, nLocal3)))
                {
                    unsigned int nLocal8 = nLocal5 - nLocal7;
                    unsigned int nLocal9 = nLocal4 > nLocal7 ? nLocal4 - nLocal7 : 0;
                    sub_0000000143F532B0(pArg1, nLocal9, nLocal8);
                }
            }
            pArg1->n158 = nLocal4;
            pArg1->n15C = nLocal5;
            ((Interface_143F52BE0*)pArg1)->vf10(1);
        }
        else
        {
            ((Interface_143F52BE0*)pArg1)->vf10(0);
        }
        Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    }
}
