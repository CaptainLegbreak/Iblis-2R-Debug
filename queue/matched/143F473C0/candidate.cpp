// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2ButtonWidgetStrc;
struct D2SkillsTxt;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_14069E350;
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_1408F6D80;
struct Object_1408F6DB0;
struct Object_1409D5080;
struct Object_1409D5AE0;
struct Object_1415B0BC0;
struct Object_1415B16D0;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1415DAC90;
struct Object_1416B72A0;
struct UNIT;
struct Unk_14010F420_UI;
struct Widget;
struct Object_143F473C0;
struct Object_143F473C0_1;
struct Object_143F473C0_2;
struct Object_143F473C0_3;
struct Object_143F473C0_4;
struct Object_143F473C0_5;
struct Object_143F473C0_6;
struct Object_143F473C0_7;
struct Object_143F473C0_7;
struct Object_143F473C0_9;
struct Object_143F473C0_10;
struct Object_143F473C0_11;
struct Object_143F473C0_12;
struct Object_143F473C0_13;
struct Object_143F473C0_14;
struct Object_143F473C0_15;
struct Object_143F473C0_16;
struct Object_143F473C0_17;
struct Object_143F473C0
{
    char _unk0x00[0x7D0];
    unsigned char n7D0;                 // 0x7D0
    char _unk0x7D1[0xF];
    unsigned char n7E0;                 // 0x7E0
    char _unk0x7E1[0xF];
    unsigned char n7F0;                 // 0x7F0
    char _unk0x7F1[0xF];
    unsigned char n800;                 // 0x800
    char _unk0x801[0xF];
    unsigned char n810;                 // 0x810
    char _unk0x811[0xF];
    unsigned char n820;                 // 0x820
    char _unk0x821[0xF];
    unsigned char n830;                 // 0x830
    char _unk0x831[0xF];
    unsigned char n840;                 // 0x840
    char _unk0x841[0xF];
    unsigned char n850;                 // 0x850
    char _unk0x851[0xF];
    int a860[3];
    int a86C[27];
    unsigned char n8D8;                 // 0x8D8
    char _unk0x8D9[0xF];
    unsigned char n8E8;                 // 0x8E8
    char _unk0x8E9[0x17];
    unsigned char n900;                 // 0x900
};
struct Object_143F473C0_1
{
    int n00;                            // 0x00
};
struct Object_143F473C0_2
{
    long long _unk0x00[2];
};
struct Object_143F473C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F473C0_4
{
    void* _unk0x00[2];
};
struct Object_143F473C0_5
{
    long long _unk0x00[5];
};
struct Object_143F473C0_6
{
    void* _unk0x00[2];
};
struct Object_143F473C0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
};
struct Object_143F473C0_9
{
    long long _unk0x00[5];
};
struct Object_143F473C0_10
{
    void* _unk0x00[2];
};
struct Object_143F473C0_11
{
    int n00;                            // 0x00
};
struct Object_143F473C0_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_143F473C0_13
{
    short n00;                          // 0x00
    char _unk0x02[0x20E];
    unsigned int n210;                  // 0x210
};
struct Object_143F473C0_14
{
    void* _unk0x00[2];
};
struct Object_143F473C0_15
{
    short n00;                          // 0x00
};
struct Object_143F473C0_16
{
    Object_143F473C0_15* p00;           // 0x00
};
struct Object_143F473C0_17
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Interface_143F473C0
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_143F473C0_1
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
struct Interface_143F473C0_2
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
struct Interface_143F473C0_3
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
struct Interface_143F473C0_4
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

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_00000001489C5ADD[];   // 0x00000001489C5ADD
extern void* g_0000000149C90218;   // 0x0000000149C90218
extern int g_000000014B844D1C;   // 0x000000014B844D1C
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
int sub_00000001404E7DE0(char(&)[0x20], char const*, ...);   // 0x00000001404E7DE0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void* sub_00000001406A2CB0(void*, int);   // 0x00000001406A2CB0
int DataTablesGetSkillMax(unsigned char, int);   // 0x000000014070C560
int sub_0000000140743640(void*, void*);   // 0x0000000140743640
void sub_00000001408F6D80(Object_1408F6D80*, Object_143F473C0_2);   // 0x00000001408F6D80
// iblis: differs a struct is passed by value
void sub_00000001408F6DB0(Object_1408F6DB0*, Object_143F473C0_2);   // 0x00000001408F6DB0
// iblis: differs a struct is passed by value
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D5080(Object_1409D5080*, int*, int*, int*, int*);   // 0x00000001409D5080
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409D64A0(UNIT*, int);   // 0x00000001409D64A0
int sub_00000001409D6750(UNIT*, int);   // 0x00000001409D6750
int sub_00000001409D8980(void*, int, unsigned char);   // 0x00000001409D8980
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
void* StrGetStringByKey(void*);   // 0x0000000140F44630
bool GetRenderingToHD();   // 0x000000014158F0B0
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415DAC90(Object_1415DAC90*);   // 0x00000001415DAC90
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001416B72A0(Object_1416B72A0*, unsigned char);   // 0x00000001416B72A0
void* sub_00000001416C6200(void*);   // 0x00000001416C6200
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void sub_0000000143F459B0(void*);   // 0x0000000143F459B0
void* sub_0000000143F45C90(void*, int);   // 0x0000000143F45C90
void* sub_0000000143F45D10(void*, int);   // 0x0000000143F45D10
void sub_0000000143F48B60(void*, void*, unsigned char, int, int);   // 0x0000000143F48B60
void sub_0000000143F4A900(void*, void*);   // 0x0000000143F4A900
void sub_0000000143F4B7A0(void**, Object_14069E350*);   // 0x0000000143F4B7A0

// 0x0000000143F473C0
void sub_0000000143F473C0(Object_143F473C0* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    int nLocal2 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillsTreePanel.cpp", 789);
    int nLocal3 = pArg1->a86C[nLocal2];
    int nLocal4 = 0;
    for (; nLocal4 < g_000000014B844D1C; ++nLocal4)
    {
        nLocal3 = nLocal3 / 10;
    }
    int nLocal5 = 2;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = nLocal3 % 10 - 1;
    nLocal3 = ((Object_143F473C0_1*)sub_0000000140352A80(sub_00000001404AA3B0(&nLocal8, &nLocal7), &nLocal6, &nLocal5))->n00;
    void* pLocal9 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Cancel");
    if (pLocal9)
    {
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal9, pArg1->a860[nLocal3]);
        ((Interface_143F473C0*)pLocal9)->vf1();
    }
    int nLocal10 = 0;
    for (; nLocal10 < 4; ++nLocal10)
    {
        void* pLocal11 = sub_0000000143F45C90(pArg1, nLocal10);
        if (pLocal11)
        {
            sub_00000001416B72A0((Object_1416B72A0*)pLocal11, nLocal10 == g_000000014B844D1C ? true : false);
        }
        void* pLocal12 = sub_0000000143F45D10(pArg1, nLocal10);
        if (pLocal12)
        {
            void* pLocal13 = nLocal10 == g_000000014B844D1C ? (void*)(&pArg1->n820) : (void*)(&pArg1->n830);
            *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal12))->n08) = *(Object_143F473C0_2*)pLocal13;
        }
    }
    void* pLocal14 = sub_00000001406994F0(pArg1, (void*)"SkillCounter");
    int nLocal15 = STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 5, 0);
    if (pLocal14 && g_000000014B844D1C != 3)
    {
        ((Interface_143F473C0_1*)pLocal14)->vf10(1);
        void* pLocal16 = sub_00000001406994F0(pArg1, (void*)"SkillChoicesRemaining");
        if (pLocal16)
        {
            ((Interface_143F473C0_2*)pLocal16)->vf10(1);
        }
        if (GetRenderingToHD())
        {
            Object_143F473C0_4 tLocal18;
            void* pLocal17 = &tLocal18;
            void* pLocal19 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal17, nLocal15 == 1 ? (void*)"SkillTreeSkillChoicesRemainingSingular" : (void*)"SkillTreeSkillChoicesRemainingPlural"));
            Object_143F473C0_5 tLocal20;
            InlineString16(&tLocal20);
            Format(&tLocal20, pLocal19, nLocal15);
            Object_143F473C0_6 tLocal21;
            ((sub_00000001403C03E0_Pair*)(&tLocal20))->Make(&tLocal21);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal21);
            Object_143F473C0_7 tLocal22;
            tLocal22 = *(Object_143F473C0_7*)sub_000000014069E520((Object_14069E520*)pLocal14);
            if (nLocal15 > 0)
            {
                *(Object_143F473C0_2*)(&tLocal22.n08) = *(Object_143F473C0_2*)(&pArg1->n840);
            }
            else
            {
                *(Object_143F473C0_2*)(&tLocal22.n08) = *(Object_143F473C0_2*)(&pArg1->n850);
            }
            sub_000000014069E570((Object_14069E570*)pLocal14, (Object_14069E570_1*)(&tLocal22));
            FreeBuffer(*(Buffer*)(&tLocal20));
        }
        else
        {
            Object_143F473C0_9 tLocal24;
            void* pLocal23 = sub_000000014376F6D0(&tLocal24, nLocal15);
            Object_143F473C0_10 tLocal25;
            ((sub_00000001403C03E0_Pair*)pLocal23)->Make(&tLocal25);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal25);
            FreeBuffer(*(Buffer*)(&tLocal24));
            if (StatsGetState_1409D1C80(pLocal1, 54) && nLocal15 > 0)
            {
                *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal14))->n08) = *(Object_143F473C0_2*)(&pArg1->n7D0);
            }
            else
            {
                *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal14))->n08) = *(Object_143F473C0_2*)(&pArg1->n8E8);
            }
        }
    }
    else
    {
        if (g_000000014B844D1C == 3)
        {
            ((Interface_143F473C0_1*)pLocal14)->vf10(0);
            void* pLocal26 = sub_00000001406994F0(pArg1, (void*)"SkillChoicesRemaining");
            if (pLocal26)
            {
                ((Interface_143F473C0_3*)pLocal26)->vf10(1);
            }
        }
    }
    void* pLocal27 = sub_0000000143F45C90(pArg1, g_000000014B844D1C);
    if (pLocal27)
    {
        if (g_000000014B844D1C == 3)
        {
            void* pLocal28;
            sub_0000000143F4A900(&pLocal28, pArg1);
            sub_0000000143F4B7A0(&pLocal28, (Object_14069E350*)sub_00000001415B16D0((Object_1415B16D0*)pLocal27, (void*)"CommonSkillsContainer"));
            sub_0000000143F4B7A0(&pLocal28, (Object_14069E350*)sub_00000001415B16D0((Object_1415B16D0*)pLocal27, (void*)"ItemSkillsContainer"));
        }
        else
        {
            void* pLocal29 = sub_00000001415B16D0((Object_1415B16D0*)pLocal27, g_0000000149C90218);
            if (pLocal29)
            {
                unsigned char nLocal30 = UnitGetGameVersion((UNIT const*)pLocal1);
                unsigned int nLocal31 = 0;
                for (; (void*)(unsigned long long)nLocal31 < sub_000000014069E350((Object_14069E350*)pLocal29); ++nLocal31)
                {
                    void* pLocal32 = sub_00000001406A2CB0(pLocal29, nLocal31);
                    int nLocal33 = ((Object_143F473C0_11*)sub_00000001404C5B80(sub_00000001416C6200(pLocal32)))->n00;
                    int nLocal34 = SkillsGetLevel((UNIT*)pLocal1, (Object_1409D5AE0*)sub_00000001409D4A50(pLocal1, nLocal33, -1), 1, 0);
                    int nLocal35 = SkillsGetLevel((UNIT*)pLocal1, (Object_1409D5AE0*)sub_00000001409D4A50(pLocal1, nLocal33, -1), 0, 0);
                    int nLocal36 = sub_00000001409D8980(pLocal1, nLocal33, 0);
                    if (sub_00000001415E72B0(pLocal32) || sub_00000001415E72F0((D2UIWidgetStrc*)pLocal32))
                    {
                        sub_00000001408F6DB0((Object_1408F6DB0*)pLocal32, *(Object_143F473C0_2*)(&pArg1->n800));
                        sub_00000001408F6D80((Object_1408F6D80*)pLocal32, *(Object_143F473C0_2*)(&pArg1->n800));
                    }
                    else
                    {
                        if (nLocal15 > 0 && !nLocal35 && nLocal36)
                        {
                            sub_00000001408F6DB0((Object_1408F6DB0*)pLocal32, *(Object_143F473C0_2*)(&pArg1->n810));
                            sub_00000001408F6D80((Object_1408F6D80*)pLocal32, *(Object_143F473C0_2*)(&pArg1->n810));
                        }
                        else
                        {
                            Object_143F473C0_12 tLocal37;
                            tLocal37.f00 = 1.0f;
                            tLocal37.f04 = 1.0f;
                            tLocal37.f08 = 1.0f;
                            tLocal37.f0C = 1.0f;
                            sub_00000001408F6DB0((Object_1408F6DB0*)pLocal32, *(Object_143F473C0_2*)(&tLocal37));
                            sub_00000001408F6D80((Object_1408F6D80*)pLocal32, *(Object_143F473C0_2*)(&pArg1->n7F0));
                        }
                    }
                    Object_143F473C0_13* pLocal38 = (Object_143F473C0_13*)SKILLS_GetSkillsTxtRecord(nLocal30, nLocal33);
                    if (nLocal15 > 0)
                    {
                        unsigned char nLocal39 = 1;
                        if (sub_00000001409D64A0((UNIT*)pLocal1, nLocal33) && nLocal35 < DataTablesGetSkillMax(nLocal30, pLocal38->n00) && sub_00000001409D6750((UNIT*)pLocal1, nLocal33) && nLocal15 >= (pLocal38->n210 != -1 ? sub_0000000140AE7590(nLocal30, pLocal1, pLocal38->n210, nLocal33, nLocal35) : 1))
                        {
                            nLocal39 = 0;
                            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal32);
                        }
                        if (nLocal39)
                        {
                            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal32);
                        }
                    }
                    else
                    {
                        sub_00000001415DAAE0((Object_1415DAAE0*)pLocal32);
                        if (nLocal34 > 0)
                        {
                            sub_00000001415DAC90((Object_1415DAC90*)pLocal32);
                        }
                    }
                    void* pLocal40 = sub_00000001406994F0(pLocal32, (void*)"Counter");
                    char aLocal41[32];
                    sub_00000001404E7DE0(*(char(*)[0x20])aLocal41, "%d", nLocal34);
                    Object_143F473C0_14 tLocal42;
                    from_c_str((Object_140384160*)(&tLocal42), !nLocal34 && !nLocal35 ? (void*)g_00000001489C5ADD : (void*)aLocal41);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal40, &tLocal42);
                    *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal40))->n08) = *(Object_143F473C0_2*)(&pArg1->n8D8);
                    if (nLocal36 > 0)
                    {
                        *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal40))->n08) = *(Object_143F473C0_2*)(&pArg1->n7E0);
                    }
                    else
                    {
                        if (nLocal36 < 0)
                        {
                            *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal40))->n08) = *(Object_143F473C0_2*)(&pArg1->n7D0);
                        }
                    }
                    Object_143F473C0_16* pLocal43 = (Object_143F473C0_16*)sub_00000001409D4A80(pLocal1, nLocal33, 0);
                    if (pLocal43 && sub_0000000140336790())
                    {
                        int nLocal44 = pLocal43->p00->n00;
                        void* pLocal45 = UISystem::GetPropertyStore();
                        int nLocal46 = sub_0000000140743640(pLocal45, (void*)0x7D8F57E3857C067DULL);
                        bool nLocal47 = nLocal46 == 1;
                        if (nLocal44 != -1)
                        {
                            int nLocal48 = -1;
                            sub_00000001409D5080((Object_1409D5080*)pLocal43, &nLocal48, 0, 0, 0);
                            Object_143F473C0_17* pLocal49 = (Object_143F473C0_17*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal43);
                            if (pLocal49)
                            {
                                nLocal47 = pLocal49->a24[3] & ((int*)gdwBitMasks)[6] ? true : false;
                            }
                            sub_0000000143F48B60(pArg1, pLocal32, (unsigned char)nLocal47, nLocal44, nLocal48);
                        }
                    }
                }
            }
        }
    }
    void* pLocal50 = FindDescendant((Widget*)pArg1, "ItemHeader");
    if (pLocal50)
    {
        ((Interface_143F473C0_4*)pLocal50)->vf10(pArg1->n900 && g_000000014B844D1C == 3 ? true : false);
        ((Interface_143F473C0_4*)pLocal50)->vf9(pArg1->n900 && g_000000014B844D1C == 3 ? true : false);
    }
    if (sub_0000000140336790())
    {
        sub_0000000143F459B0(pArg1);
    }
}
