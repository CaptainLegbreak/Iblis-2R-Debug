// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct Object_14048DE90;
struct Object_14048E050;
struct Object_1405FBD60;
struct Object_1405FBD60_1;
struct Object_1405FBE70;
struct Object_1405FCA60;
struct UNIT;
struct ROOM;
struct Object_1405F9F40;
struct Object_1405F9F40_1;
struct Object_1405F9F40_2;
struct Object_1405F9F40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1405F9F40_1
{
    long long _unk0x00[2];
};
struct Object_1405F9F40_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern int g_000000014996ABD4;   // 0x000000014996ABD4
extern int g_0000000149E81480;   // 0x0000000149E81480
extern int g_0000000149E815C0;   // 0x0000000149E815C0
extern int g_0000000149E815DC;   // 0x0000000149E815DC
extern int g_0000000149E815E0;   // 0x0000000149E815E0
extern int g_0000000149E815E4;   // 0x0000000149E815E4
extern int g_0000000149E815E8;   // 0x0000000149E815E8
extern int g_0000000149E815F8;   // 0x0000000149E815F8
extern int g_0000000149E81600;   // 0x0000000149E81600
extern int g_0000000149E81604;   // 0x0000000149E81604
extern char g_0000000149E8160C[];   // 0x0000000149E8160C
extern int g_0000000149E8161C;   // 0x0000000149E8161C
extern void* g_0000000149E81630;   // 0x0000000149E81630
extern Object_1405FCA60* g_0000000149E81638;   // 0x0000000149E81638
extern int g_0000000149E81640;   // 0x0000000149E81640
extern char g_0000000149E81670[];   // 0x0000000149E81670
extern int g_0000000149E81840;   // 0x0000000149E81840
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_000000014039C5C0(void*);   // 0x000000014039C5C0
void sub_000000014039C620(void*);   // 0x000000014039C620
void sub_000000014039C680(void*);   // 0x000000014039C680
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014039CF30(int);   // 0x000000014039CF30
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void sub_000000014048DE90(Object_14048DE90*, int*, int*, int*, int*);   // 0x000000014048DE90
void sub_000000014048E050(Object_14048E050*, int*, int*);   // 0x000000014048E050
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
void sub_00000001404B92E0(int);   // 0x00000001404B92E0
int sub_00000001405FBD60(Object_1405FBD60*, Object_1405FBD60_1*);   // 0x00000001405FBD60
void sub_00000001405FBE30();   // 0x00000001405FBE30
int sub_00000001405FBE70(Object_1405FBE70*);   // 0x00000001405FBE70
void sub_00000001405FC490(void*);   // 0x00000001405FC490
void sub_00000001405FC7D0(void*);   // 0x00000001405FC7D0
void sub_00000001405FCA30();   // 0x00000001405FCA30
void* sub_000000014090E170(void*);   // 0x000000014090E170
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A48C70(void*);   // 0x0000000140A48C70
int sub_0000000143701630();   // 0x0000000143701630
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F9F40
void sub_00000001405F9F40(void* pArg1)
{
    if (g_0000000149E81480)
    {
        void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
        int nLocal2 = UnitGetMode((UNIT const*)pLocal1);
        if (pLocal1 && (unsigned int)(sub_0000000143701630() - g_0000000149E81840) > 20 && (nLocal2 == 1 || nLocal2 == 2 || nLocal2 == 3))
        {
            g_0000000149E81840 = sub_0000000143701630();
            void* pLocal3 = UnitGetRoom((UNIT*)pLocal1);
            if (pLocal3)
            {
                void* pLocal4 = sub_000000014090E170(pLocal3);
                while (pLocal4)
                {
                    if (UnitGetType((UNIT*)pLocal4) == 4)
                    {
                        unsigned short nLocal5 = (unsigned short)UnitGetMode((UNIT const*)pLocal4);
                        if ((nLocal5 == 3 || nLocal5 == 5) && (sub_0000000140A48C70(pLocal4) || (ITEMSGetType(pLocal4) == 4 && (unsigned int)sub_0000000140A000F0((UNIT*)pLocal1) > (unsigned int)StatsGetCurrentStat((UNIT*)pLocal1, 14, 0))))
                        {
                            int nLocal6 = UnitGetGameY((UNIT*)pLocal4);
                            int nLocal7 = UnitGetGameX((UNIT*)pLocal4);
                            if ((unsigned int)sub_00000001409A27E0((UNIT*)pLocal1, nLocal7, nLocal6) < 7)
                            {
                                int nLocal8 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x723);
                                int nLocal9 = 22;
                                void* pLocal11;
                                int nLocal10 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&pLocal11), &nLocal9));
                                UNITMODE_DoUnitAction(nLocal10, pLocal1, 4, nLocal8);
                                break;
                            }
                        }
                    }
                    pLocal4 = sub_00000001409F4150((UNIT*)pLocal4);
                }
            }
        }
    }
    ++g_0000000149E81604;
    int nLocal12 = 0;
    Object_1405F9F40 tLocal13;
    sub_000000014048DE90((Object_14048DE90*)pArg1, (int*)(&tLocal13), &tLocal13.n04, &tLocal13.n08, &tLocal13.n0C);
    int nLocal15;
    int nLocal14;
    sub_000000014048E050((Object_14048E050*)pArg1, &nLocal14, &nLocal15);
    tLocal13.n10 = nLocal14;
    tLocal13.n14 = nLocal15;
    tLocal13.n18 = nLocal14 + tLocal13.n08 - tLocal13.n00;
    tLocal13.n1C = nLocal15 + tLocal13.n0C - tLocal13.n04;
    *(Object_1405F9F40_1*)g_0000000149E8160C = *(Object_1405F9F40_1*)(&tLocal13.n10);
    if (g_0000000149E815DC == 1)
    {
        g_0000000149E8161C = 1;
        ((Object_1405F9F40_2*)g_0000000149E81670)[0].n00 = g_0000000149E815C0;
        ((Object_1405F9F40_2*)g_0000000149E81670)[0].n08 = g_0000000149E815C0 + 325;
        ((Object_1405F9F40_2*)g_0000000149E81670)[0].n04 = g_000000014996ABD4;
        ((Object_1405F9F40_2*)g_0000000149E81670)[0].n0C = g_000000014996ABD4 + 112;
    }
    else
    {
        g_0000000149E8161C = 0;
    }
    sub_000000014039C5C0((void*)sub_00000001405FC490);
    sub_000000014039C620((void*)sub_00000001405FC7D0);
    sub_000000014039C680((void*)sub_00000001405FC7D0);
    if (g_0000000149E815DC == 1 && g_0000000149E81630 && sub_00000001405FBE70((Object_1405FBE70*)g_0000000149E81630))
    {
        void* pLocal16 = 0;
        if (g_0000000149E81600)
        {
            pLocal16 = sub_000000014039C750(g_0000000149E815F8, 1);
        }
        if (sub_000000014039CF30(sub_0000000140367E00()) || (g_0000000149E81600 && pLocal16 && UnitGetMode((UNIT const*)pLocal16) == 12))
        {
            if (g_0000000149E81600)
            {
                sub_0000000140481EC0(48, g_0000000149E815F8);
                sub_00000001404B92E0(g_0000000149E815F8);
            }
            sub_00000001405FBE30();
        }
    }
    if (g_0000000149E815E0)
    {
        int nLocal17 = 0;
        if (g_0000000149E815E4)
        {
            auto pLocal18 = sub_0000000143701630();
            if ((unsigned int)g_0000000149E81640 < (unsigned int)pLocal18)
            {
                nLocal17 = 0;
            }
            else
            {
                nLocal17 = 1;
                sub_00000001405FBD60((Object_1405FBD60*)g_0000000149E81638, (Object_1405FBD60_1*)(&g_0000000149E815E8));
            }
        }
        else
        {
            g_0000000149E815E4 || (_wassert(L"sgTextState.bDisplayingStaticInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x775), 0);
        }
        if (!nLocal17)
        {
            sub_00000001405FCA30();
            g_0000000149E815E0 = 0;
            g_0000000149E81600 = 0;
        }
        nLocal12 += nLocal17;
    }
    if (!nLocal12 && g_0000000149E815DC == 1)
    {
        g_0000000149E81600 = 0;
        g_0000000149E815DC = 0;
    }
}
