// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2PlayerDataStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_14069E330;
struct Object_1408C2D00;
struct Object_1409F4B40;
struct Object_1415B02A0_1;
struct Object_1415B0BC0;
struct Object_1415B0C20;
struct Object_1415B7850;
struct Object_142A47E70;
struct Object_143F95B10;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_143F94BB0;
struct Object_143F94BB0_1;
struct Object_143F94BB0_2;
struct Object_143F94BB0_3;
struct Object_143F94BB0_4;
struct Object_143F94BB0_5;
struct Object_143F94BB0_6;
struct Object_143F94BB0_6;
struct Object_143F94BB0_8;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F94BB0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    char _unk0x180[0x8];
    int n188;                           // 0x188
    int n18C;                           // 0x18C
    long long a190[1];
};
struct Object_143F94BB0_1
{
    Object_143F94BB0_1() = default;
    Object_143F94BB0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F94BB0_2
{
    Object_143F94BB0_2(Object_143F94BB0_1, Object_143F94BB0_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_143F94BB0_3
{
    Object_143F94BB0_3(Object_143F94BB0_1, Object_143F94BB0_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_143F94BB0_4
{
    Object_143F94BB0_4(Object_143F94BB0_1, Object_143F94BB0_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_143F94BB0_5
{
    long long _unk0x00[5];
};
struct Object_143F94BB0_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0xC];
};
struct Object_143F94BB0_8
{
    Object_143F94BB0_8(Object_143F94BB0_1, Object_143F94BB0_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Interface_143F94BB0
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_143F94BB0_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

extern void* g_000000014B8463C0;   // 0x000000014B8463C0
extern unsigned char g_000000014B8463CA;   // 0x000000014B8463CA
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143F94BB0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404037D0(int);   // 0x00000001404037D0
bool sub_0000000140404390();   // 0x0000000140404390
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_0000000140452E50();   // 0x0000000140452E50
int sub_00000001404D1570(int);   // 0x00000001404D1570
int sub_00000001404D1610(int);   // 0x00000001404D1610
bool sub_00000001404D1630(int);   // 0x00000001404D1630
int sub_00000001404D22C0(int);   // 0x00000001404D22C0
bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
bool sub_000000014051ED70();   // 0x000000014051ED70
void* bcFromSeconds(void*);   // 0x000000014057FE30
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
float sub_000000014069E330(Object_14069E330*);   // 0x000000014069E330
int sub_000000014069E540(void*);   // 0x000000014069E540
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
bool sub_0000000140740770(void*, void*, unsigned char);   // 0x0000000140740770
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001407541F0(void*, void*);   // 0x00000001407541F0
int sub_0000000140847840(void*);   // 0x0000000140847840
bool sub_00000001408C2D00(Object_1408C2D00*);   // 0x00000001408C2D00
int sub_00000001408DC000(void*);   // 0x00000001408DC000
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A6AD30(void*);   // 0x0000000140A6AD30
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
Object_143F94BB0_6 bcToDateTime(unsigned long long, int);   // 0x0000000143798610
// iblis: differs it hands back a struct
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
bool sub_0000000143C5C770();   // 0x0000000143C5C770
void* sub_0000000143C5CEE0(void*);   // 0x0000000143C5CEE0
void* sub_0000000143F4A150(void*, void*);   // 0x0000000143F4A150
void sub_0000000143F95B10(Object_143F95B10*);   // 0x0000000143F95B10
void sub_0000000143F95DF0(void*);   // 0x0000000143F95DF0
int sub_0000000143F967C0(void*, void*, int, int, int);   // 0x0000000143F967C0
bool sub_0000000145843550(void*);   // 0x0000000145843550

// 0x0000000143F94BB0
void sub_0000000143F94BB0(Object_143F94BB0* pArg1)
{
    int nLocal1 = pArg1->n188;
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal2)
    {
        nLocal1 = STATLIST_GetUnitBaseStat((UNIT*)pLocal2, 12, 0);
    }
    sub_0000000143F95DF0(pArg1);
    if (pArg1->n188 != -1 && nLocal1 > pArg1->n188)
    {
        sub_0000000143F95B10((Object_143F95B10*)pArg1);
        if (sub_0000000140336790())
        {
            Object_143F94BB0_2 tLocal3{sub_000000014035B680_Arg((void*)"NotificationMessage", (void*)19), sub_000000014035B680_Arg((void*)"LevelUp", (void*)7)};
            sub_00000001407541F0(StrGetStringByKey(Object_140384160((void*)"LevelUpNotificationController")), &tLocal3);
            sub_0000000140356B90((Object_140356B90*)(&tLocal3));
            Object_143F94BB0_3 tLocal4{sub_000000014035B680_Arg((void*)"NotificationMessage", (void*)19), sub_000000014035B680_Arg((void*)"LevelUpStats", (void*)12)};
            sub_00000001407541F0(StrGetStringByKey(Object_140384160((void*)"LevelUpStatsNotificationController")), &tLocal4);
            sub_0000000140356B90((Object_140356B90*)(&tLocal4));
        }
    }
    pArg1->n188 = nLocal1;
    if (g_000000014B8463C0 && !sub_00000001408C2D00((Object_1408C2D00*)pArg1->p170) && !sub_00000001408C2D00((Object_1408C2D00*)pArg1->p178) && pArg1->p168 && !sub_00000001408C2D00((Object_1408C2D00*)pArg1->p168))
    {
        g_000000014B8463C0 = 0;
    }
    if (sub_0000000140336790())
    {
        void* pLocal5 = sub_0000000140366710(pArg1, (void*)"SkillSwapIndicator");
        if (pLocal5)
        {
            bool nLocal6 = sub_000000014051ED70() && sub_00000001405130C0((char*)sub_0000000140512880());
            sub_00000001415B7850((Object_1415B7850*)pLocal5, nLocal6 != 0);
        }
    }
    void* pLocal7 = sub_0000000140699470(pArg1, (void*)"BugReportButton");
    if (pLocal7)
    {
        ((Interface_143F94BB0*)pLocal7)->vf9(0);
        ((Interface_143F94BB0*)pLocal7)->vf10(0);
    }
    void* pLocal8 = sub_0000000143F4A150(pArg1, (void*)"SkillBindTemplate");
    if (pLocal8)
    {
        int nLocal9 = 0;
        int nLocal10 = pArg1->n18C;
        bool nLocal11 = sub_00000001404037D0(3) && !sub_0000000140336790() && sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452E50());
        void* pLocal12 = sub_000000014039CEC0(sub_0000000140367E00());
        int nLocal13 = 0;
        for (; nLocal13 < 16; ++nLocal13)
        {
            ((Interface_143F94BB0_1*)pArg1->a190[nLocal13])->vf9((unsigned char)nLocal11);
            ((Interface_143F94BB0_1*)pArg1->a190[nLocal13])->vf10((unsigned char)nLocal11);
            if (nLocal11)
            {
                void* pLocal14 = UISystem::GetPropertyStore();
                if (sub_000000014040C970(pLocal14, (void*)0xFCD8050D13589CE6ULL))
                {
                    nLocal10 = 8;
                }
                int nLocal15 = sub_00000001404D1610(nLocal13);
                int nLocal16 = sub_00000001404D1570(nLocal13);
                void* pLocal17 = sub_00000001409D4A50(pLocal12, nLocal16, nLocal15);
                bool nLocal18 = sub_00000001404D5820(sub_00000001404D22C0(nLocal13), 1) || sub_00000001404D5820(sub_00000001404D22C0(nLocal13), 0);
                if (pLocal17 && nLocal18)
                {
                    void* pLocal19 = (void*)pArg1->a190[nLocal13];
                    unsigned char nLocal20 = (unsigned char)sub_00000001404D1630(nLocal13);
                    sub_0000000140740770(pLocal19, pLocal17, nLocal20);
                    void* pLocal21 = (void*)pArg1->a190[nLocal13];
                    int nLocal22 = (int)((float)sub_000000014069E540(pLocal8) - (float)sub_00000001408DC000(pLocal8) * sub_000000014069E330((Object_14069E330*)pLocal8) * (float)(nLocal9 / nLocal10));
                    sub_00000001415B0C20((Object_1415B0C20*)pLocal21, nLocal22);
                    void* pLocal23 = (void*)pArg1->a190[nLocal13];
                    int nLocal24 = (int)((float)sub_00000001406BBDB0(pLocal8) + (float)sub_0000000140847840(pLocal8) * sub_000000014069E330((Object_14069E330*)pLocal8) * (float)(nLocal9 % nLocal10));
                    sub_00000001415B0BC0((Object_1415B0BC0*)pLocal23, nLocal24);
                    ++nLocal9;
                }
                else
                {
                    ((Interface_143F94BB0_1*)pArg1->a190[nLocal13])->vf9(0);
                    ((Interface_143F94BB0_1*)pArg1->a190[nLocal13])->vf10(0);
                }
            }
        }
    }
    if (!g_000000014B8463CA && sub_0000000143C5C640() && !sub_0000000140404390())
    {
        if (sub_0000000140336690() && sub_0000000143C5C770())
        {
            Object_143F94BB0_4 tLocal25{sub_000000014035B680_Arg((void*)"NotificationMessage", (void*)19), sub_000000014035B680_Arg((void*)"LadderNotification", (void*)18)};
            Object_143F94BB0_5 tLocal26;
            sub_00000001407541F0(c_str(sub_0000000143C5CEE0(&tLocal26)), &tLocal25);
            FreeBuffer(*(Buffer*)(&tLocal26));
            sub_0000000140356B90((Object_140356B90*)(&tLocal25));
        }
        unsigned char nLocal27 = 0;
        void* pLocal28 = sub_000000014039CEC0(sub_0000000140367E00());
        void* pLocal29 = pLocal28 ? UnitGetPlayerInfo((UNIT*)pLocal28) : 0;
        if (pLocal29 && !sub_000000014036B040())
        {
            nLocal27 = sub_0000000140A6AD30(UNITS_GetInventory((Object_1409F4B40*)pLocal28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HUDPanelHD.cpp", 214)) ? true : false;
        }
        void* pLocal30;
        if (nLocal27 && sub_0000000145843550(&pLocal30))
        {
            void* pLocal31 = bcFromSeconds(pLocal30);
            void* pLocal32 = pLocal31;
            Object_143F94BB0_6 tLocal33 = bcToDateTime((unsigned long long)pLocal32, 0);
            int nLocal34 = tLocal33.n10;
            int nLocal35 = tLocal33.n14 + 1;
            int nLocal36 = tLocal33.n18 + 0x76C;
            char aLocal37[256];
            sub_0000000143F967C0(aLocal37, StrGetStringByKey(Object_140384160((void*)"LadderSharedStashMessage")), nLocal34, nLocal35, nLocal36);
            Object_143F94BB0_8 tLocal38{sub_000000014035B680_Arg((void*)"NotificationMessage", (void*)19), sub_000000014035B680_Arg((void*)"LadderNotification", (void*)18)};
            sub_00000001407541F0(aLocal37, &tLocal38);
            sub_0000000140356B90((Object_140356B90*)(&tLocal38));
        }
        g_000000014B8463CA = 1;
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
