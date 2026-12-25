// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SettingStrc;
struct Object_1403837F0;
struct Object_1403A8960;
struct Object_142A47E70;
struct UNIT;
struct Object_1404A51A0;
struct Object_1404A51A0_1;
struct Object_1404A51A0_2;
struct Object_1404A51A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1404A51A0_1
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_1404A51A0_2
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140368290(unsigned char);   // 0x0000000140368290
int sub_0000000140369110();   // 0x0000000140369110
int sub_0000000140369150();   // 0x0000000140369150
void sub_0000000140369170(int);   // 0x0000000140369170
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403A8960(Object_1403A8960*);   // 0x00000001403A8960
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
void sub_000000014049F690(int, UNIT*, int, int, int);   // 0x000000014049F690
int sub_00000001404A4650(int, UNIT*, int, int);   // 0x00000001404A4650
int sub_00000001404A5120(int, int);   // 0x00000001404A5120
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_00000001405EFB30(void*);   // 0x00000001405EFB30
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409FE3D0(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
int sub_00000001409FF940(UNIT*, UNIT*);   // 0x00000001409FF940
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x00000001404A51A0
void PLAYER_InteractWithUnit(Object_1404A51A0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1->p10);
    int nLocal17;
    switch (UnitGetType((UNIT*)pArg1->p10))
    {
    case 2:
    {
        if (pArg1->n00 & 8)
        {
            return;
        }
        void* pLocal3 = sub_0000000140A82780(nLocal2, UnitGetClassEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x80C));
        int nLocal4 = 1;
        if (UnitGetClassEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x80E) == 59 && StatsGetState_1409D1C80(pLocal1, 102))
        {
            nLocal4 = 0;
        }
        if (!sub_00000001409FF940((UNIT*)pArg1->p08, (UNIT*)pArg1->p10) || sub_00000001409FE3D0((UNIT*)pArg1->p08, (UNIT*)pArg1->p10, 0x804))
        {
            if (sub_00000001404A5120(nArg2, nArg3))
            {
                return;
            }
            int nLocal5 = UnitGetGameY((UNIT*)pArg1->p10);
            int nLocal6 = UnitGetGameX((UNIT*)pArg1->p10);
            void* pLocal7 = pArg1->p08;
            int nLocal8 = pArg1->n20;
            sub_00000001404A4650(nLocal8, (UNIT*)pLocal7, nLocal6, nLocal5);
            sub_0000000140368290(1);
            if (nLocal4)
            {
                void* pLocal9 = pArg1->p08;
                int nLocal10 = 65;
                    int nLocal12;
                int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal12), &nLocal10));
                sub_000000014049F690(nLocal11, (UNIT*)pLocal9, nArg2, nArg3, 0);
                sub_000000014036B9E0();
            }
        }
        else
        {
            if (nLocal4)
            {
                void* pLocal13 = pArg1->p08;
                int nLocal14 = 65;
                    int nLocal16;
                int nLocal15 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal16), &nLocal14));
                UNITMODE_DoUnitAction(nLocal15, pLocal13, nArg2, nArg3);
                sub_000000014036B9E0();
            }
        }
        return;
    }
    case 4:
    {
        if (pArg1->n00 & 8)
        {
            return;
        }
        nLocal17 = 4;
        bool nLocal18 = sub_00000001409A2640((UNIT*)pArg1->p10, (UNIT*)pArg1->p08) > nLocal17 || sub_00000001409FE3D0((UNIT*)pArg1->p08, (UNIT*)pArg1->p10, 0x804);
            int nLocal19;
        if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()) && sub_00000001405EFB30(sub_00000001403A8960((Object_1403A8960*)sub_000000014051D4C0())) == sub_000000014039C750(nArg3, nArg2))
        {
            nLocal19 = 1;
        }
        else
        {
            nLocal19 = 0;
        }
        unsigned char nLocal20 = *(unsigned char*)((char*)&nLocal19 + 0);
        if (nLocal18 && !nLocal20)
        {
            if (sub_00000001404A5120(nArg2, nArg3))
            {
                return;
            }
            UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
            sub_0000000140368290(1);
            void* pLocal21 = pArg1->p08;
            int nLocal22 = 22;
                int nLocal24;
            int nLocal23 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal24), &nLocal22));
            sub_000000014049F690(nLocal23, (UNIT*)pLocal21, nArg2, nArg3, 0);
            sub_000000014036B9E0();
        }
        else
        {
            void* pLocal25 = pArg1->p08;
            int nLocal26 = 22;
                int nLocal28;
            int nLocal27 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal28), &nLocal26));
            UNITMODE_DoUnitAction(nLocal27, pLocal25, nArg2, nArg3);
            if (!nLocal20)
            {
                sub_000000014036B9E0();
            }
        }
        return;
    }
    case 0:
    {
        nLocal17 = 4;
        if (sub_00000001409A2640((UNIT*)pArg1->p10, (UNIT*)pArg1->p08) > nLocal17 || sub_00000001409FE3D0((UNIT*)pArg1->p08, (UNIT*)pArg1->p10, 0x804))
        {
            UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
            sub_0000000140368290(1);
            void* pLocal29 = pArg1->p08;
                int nLocal31;
            if (StatsGetState_1409D1C80(pArg1->p08, 7))
            {
                int nLocal30 = 19;
                    int nLocal32;
                nLocal31 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal32), &nLocal30));
            }
            else
            {
                int nLocal33 = 43;
                    int nLocal34;
                nLocal31 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal34), &nLocal33));
            }
            sub_000000014049F690(nLocal31, (UNIT*)pLocal29, nArg2, nArg3, 0);
        }
        else
        {
            void* pLocal35 = pArg1->p08;
                int nLocal37;
            if (StatsGetState_1409D1C80(pArg1->p08, 7))
            {
                int nLocal36 = 19;
                    int nLocal38;
                nLocal37 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal38), &nLocal36));
            }
            else
            {
                int nLocal39 = 43;
                    int nLocal40;
                nLocal37 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal40), &nLocal39));
            }
            UNITMODE_DoUnitAction(nLocal37, pLocal35, nArg2, nArg3);
        }
        return;
    }
    case 5:
    {
        nLocal17 = 4;
        if ((unsigned int)sub_0000000140369110() >= (unsigned int)sub_0000000140369150())
        {
            if (sub_00000001409A2640((UNIT*)pArg1->p10, (UNIT*)pArg1->p08) > nLocal17)
            {
                UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
                sub_0000000140368290(1);
                void* pLocal41 = pArg1->p08;
                int nLocal42 = 64;
                    int nLocal44;
                int nLocal43 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal44), &nLocal42));
                sub_000000014049F690(nLocal43, (UNIT*)pLocal41, nArg2, nArg3, 0);
            }
            else
            {
                void* pLocal45 = pArg1->p08;
                int nLocal46 = 64;
                    int nLocal48;
                int nLocal47 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal48), &nLocal46));
                UNITMODE_DoUnitAction(nLocal47, pLocal45, nArg2, nArg3);
            }
            sub_0000000140369170(sub_0000000140369110() + 500);
        }
        return;
    }
    case 1:
    {
        Object_1404A51A0_1* pLocal49 = (Object_1404A51A0_1*)sub_00000001403A85A0(nLocal2, (short)UnitGetClassEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x877));
        if (pLocal49 && pLocal49->a3C[1] & ((int*)gdwBitMasks)[1])
        {
            nLocal17 = 2;
        }
        else
        {
            nLocal17 = 5;
        }
        break;
    }
    default:
    {
        nLocal17 = 5;
    }
    }
    if (UnitGetType((UNIT*)pArg1->p10) == 1)
    {
        Object_1404A51A0_2* pLocal50 = (Object_1404A51A0_2*)sub_00000001403A85A0(nLocal2, (short)UnitGetClassEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x886));
        if (pLocal50 && pLocal50->a3C[1] & ((int*)gdwBitMasks)[1] && pLocal50->a3C[1] & ((int*)gdwBitMasks)[0])
        {
            sub_0000000140481EC0(77, UnitGetIdEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x889));
        }
    }
    if (sub_00000001409A2640((UNIT*)pArg1->p10, (UNIT*)pArg1->p08) > nLocal17)
    {
        UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
        sub_0000000140368290(1);
        void* pLocal51 = pArg1->p08;
        int nLocal52 = 47;
        int nLocal54;
        int nLocal53 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal54), &nLocal52));
        sub_000000014049F690(nLocal53, (UNIT*)pLocal51, nArg2, nArg3, 0);
        return;
    }
    UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
    sub_0000000140368290(1);
    void* pLocal55 = pArg1->p08;
    int nLocal56 = 47;
    int nLocal58;
    int nLocal57 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal58), &nLocal56));
    UNITMODE_DoUnitAction(nLocal57, pLocal55, nArg2, nArg3);
}
