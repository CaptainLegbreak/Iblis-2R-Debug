// Source/D2Client/UI/Widgets/HireMenuPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct D2HirelingDataStrc;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct Interface_143F8D9F0;
struct Interface_143F8D9F0_1;
struct Interface_143F8DE40;
struct Interface_143F8DE40_1;
struct LootFilterString;
struct Object_140384160_in8DE40;
struct Object_14038C1A0;
struct Object_14038FF10;
struct Object_140533650;
struct Object_1407BC9C0;
struct Object_1408AF210;
struct Object_1408AF240;
struct Object_1415D8460_1;
struct Object_1415E7330;
struct Object_143F83560;
struct Object_143F837A0_1;
struct Object_143F83860;
struct Object_143F83860_1;
struct Object_143F8D9F0;
struct Object_143F8D9F0_1;
struct Object_143F8D9F0_2;
struct Object_143F8D9F0_3;
struct Object_143F8D9F0_4;
struct Object_143F8D9F0_5;
struct Object_143F8D9F0_6;
struct Object_143F8D9F0_7;
struct Object_143F8D9F0_8;
struct Object_143F8DE40;
struct Object_143F8DE40_10;
struct Object_143F8DE40_11;
struct Object_143F8DE40_12;
struct Object_143F8DE40_13;
struct Object_143F8DE40_14;
struct Object_143F8DE40_1;
struct Object_143F8DE40_2;
struct Object_143F8DE40_3;
struct Object_143F8DE40_4;
struct Object_143F8DE40_5;
struct Object_143F8DE40_6;
struct Object_143F8DE40_7;
struct Object_143F8DE40_8;
struct Object_143F8DE40_9;
struct Object_143F8E460;
struct Object_143F8E460_10;
struct Object_143F8E460_1;
struct Object_143F8E460_2;
struct Object_143F8E460_3;
struct Object_143F8E460_4;
struct Object_143F8E460_5;
struct Object_143F8E460_6;
struct Object_143F8E460_7;
struct Object_143F8E460_8;
struct Object_143F8E460_9;
struct Object_143F8EB20;
struct Object_143F8EB20_1;
struct Object_143F8EB20_2;
struct Object_143F8EB20_3;
struct Object_143F8F7A0;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Interface_143F8D9F0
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
struct Interface_143F8D9F0_1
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
    virtual void vf10(int);
};
struct Interface_143F8DE40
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
struct Interface_143F8DE40_1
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
struct Object_140384160_in8DE40
{
    Object_140384160_in8DE40(void*);   // 0x0000000140384160
    Object_140384160_in8DE40(const Object_140384160_in8DE40&);
    void* _unk0x00[2];
};
struct Object_143F8D9F0
{
    void* _unk0x00[5];
};
struct Object_143F8D9F0_1
{
    void* _unk0x00[2];
};
struct Object_143F8D9F0_2
{
    int _unk0x00[75];
};
struct Object_143F8D9F0_3
{
    void* _unk0x00[2];
};
struct Object_143F8D9F0_4
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F8D9F0_5
{
    char _unk0x00[0x168];
    Object_143F8D9F0_6* p168;           // 0x168
    int n170;                           // 0x170
};
struct Object_143F8D9F0_6
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_143F8D9F0_7
{
    void* _unk0x00[6];
};
struct Object_143F8D9F0_8
{
    void* _unk0x00[2];
};
struct Object_143F8DE40
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_1
{
    void* _unk0x00[2];
};
struct Object_143F8DE40_10
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_11
{
    void* _unk0x00[2];
};
struct Object_143F8DE40_12
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F8DE40_13
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x70];
    int a90[19];
    char _unk0xDC[0x2];
    unsigned char aDE[6];
    unsigned char aE4[1];
};
struct Object_143F8DE40_14
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_2
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_3
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_4
{
    unsigned short n00;                 // 0x00
};
struct Object_143F8DE40_5
{
    char _unk0x00[0x168];
    Object_143F8DE40_4* p168;           // 0x168
};
struct Object_143F8DE40_6
{
    void* _unk0x00[2];
};
struct Object_143F8DE40_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0xC];
    int n14;                            // 0x14
};
struct Object_143F8DE40_8
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_9
{
    void* _unk0x00[2];
};
struct Object_143F8E460
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
};
struct Object_143F8E460_1
{
    long long _unk0x00[5];
};
struct Object_143F8E460_10
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F8E460_2
{
    long long _unk0x00[5];
};
struct Object_143F8E460_3
{
    long long _unk0x00[5];
};
struct Object_143F8E460_4
{
    unsigned short n00;                 // 0x00
};
struct Object_143F8E460_5
{
    char _unk0x00[0x168];
    Object_143F8E460_4* p168;           // 0x168
};
struct Object_143F8E460_6
{
    long long _unk0x00[5];
};
struct Object_143F8E460_7
{
    long long _unk0x00[5];
};
struct Object_143F8E460_8
{
    long long _unk0x00[5];
};
struct Object_143F8E460_9
{
    long long _unk0x00[5];
};
struct Object_143F8EB20
{
    long long _unk0x00[2];
};
struct Object_143F8EB20_1
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[75];
};
struct Object_143F8EB20_2
{
    void* _unk0x00[2];
};
struct Object_143F8EB20_3
{
    void* _unk0x00[2];
};
struct Object_143F8F7A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    int n170;                               // 0x170
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489D373F[];   // 0x00000001489D373F
extern char g_00000001489D3DB0[];   // 0x00000001489D3DB0


int sub_000000014057A700(char (&)[300], const char*, ...);   // 0x000000014057A700
// iblis: differs the caller's types



// 0x0000000143F8D7B0
void sub_0000000143F8D7B0(void* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014159DDA0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
        if (sub_00000001415B5DE0(pArg1) && pLocal2)
        {
            StringView_1406013D0 tLocal3;
            unsigned char nLocal4;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal3, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerPromptHire")), (unsigned long long)sub_0000000140335370(&nLocal4));
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal3));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
            Buffer tLocal5;
            StringView_1406013D0 tLocal6;
            unsigned char nLocal7;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal6, (void const*)c_str(sub_000000014376CC50(&tLocal5, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerPromptHoldFormatStringStandalone")), ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ShowMercSkills")))), (unsigned long long)sub_0000000140335370(&nLocal7));
            sub_00000001415DE3C0(pLocal1, 2, (StringView_1406013D0 const*)(&tLocal6));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
            ((void(*)(Buffer&))FreeBuffer)(tLocal5);
            return;
        }
        sub_00000001415DE6A0(pLocal1, 0);
        sub_00000001415DE6A0(pLocal1, 2);
    }
}

// 0x0000000143F8D9A0
void sub_0000000143F8D9A0(void* pArg1)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 0);
        sub_00000001415DE6A0(pLocal1, 2);
    }
}

// 0x0000000143F8D9F0
void sub_0000000143F8D9F0(Object_143F8D9F0_5* pArg1)
{
    void* pLocal1 = sub_00000001407A4320(pArg1, (void*)"ListContainer");
    sub_00000001416007A0((Object_1408AF210*)pLocal1);
    void* pLocal2 = sub_00000001406994F0(pArg1, (void*)"GoldText");
    int nLocal3 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 15, 0);
    int nLocal4 = nLocal3 + StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 14, 0);
    if (UISystem::GetRenderingToHD())
    {
        Object_143F8D9F0 tLocal6;
        void* pLocal5 = sub_000000014376F6D0(&tLocal6, nLocal4);
        Object_143F8D9F0_1 tLocal7;
        ((sub_00000001403C03E0_Pair*)pLocal5)->Make(&tLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal7);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
    }
    else
    {
        Object_143F8D9F0_2 tLocal8;
        sub_000000014057A700(*(char(*)[0x12C])&tLocal8, (char const*)StrGetStringById(0xD24), nLocal4);
        Object_143F8D9F0_3 tLocal9;
        sub_0000000140384160((Object_140384160*)(&tLocal9), &tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal9);
    }
    unsigned char nLocal10 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_143F8D9F0_4*)GetGlobalInitParams())->n9CF;
    pArg1->n170 = 0;
    int nLocal11 = 0;
    for (; nLocal11 < 10; ++nLocal11)
    {
        if (pArg1->p168->n08)
        {
            int nLocal12 = sub_0000000140B00630(nLocal10, !sub_000000014036B040(), pArg1->p168->n00);
            int nLocal13 = sub_000000014036AEC0();
            int nLocal14 = pArg1->p168->n04;
            Object_143F8D9F0_7 tLocal15;
            if (!sub_0000000140B000E0(!sub_000000014036B040(), UnitGetControl(UnitGetControlIndex()), nLocal14, nLocal12, nLocal13, (D2HirelingDataStrc*)(&tLocal15)))
            {
                break;
            }
            sub_0000000143F8DE40((Object_143F8DE40_5*)pArg1, nLocal11, (Object_143F8DE40_7*)(&tLocal15));
            ++pArg1->n170;
        }
        pArg1->p168 = (Object_143F8D9F0_6*)(&pArg1->p168->n10);
    }
    if (!pArg1->n170)
    {
        void* pLocal16 = sub_00000001406994F0(pArg1, (void*)"NoHiresAlert");
        ((Interface_143F8D9F0*)pLocal16)->vf10(1);
        void* pLocal17 = sub_00000001406994F0(pArg1, (void*)"NoHiresAlert");
        Object_143F8D9F0_8 tLocal18;
        sub_0000000140384160((Object_140384160*)(&tLocal18), StrGetStringById(0xD25));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal17, &tLocal18);
    }
    else
    {
        void* pLocal19 = sub_00000001406994F0(pArg1, (void*)"NoHiresAlert");
        ((Interface_143F8D9F0_1*)pLocal19)->vf10(0);
    }
    if (sub_00000001408AF210((Object_1408AF210*)pLocal1) > 0)
    {
        sub_00000001415E7330((Object_1415E7330**)sub_00000001407BC9C0((Object_1407BC9C0*)pLocal1, 0));
        sub_00000001416007D0((Object_1408AF210*)pLocal1, 0, 1, 1);
    }
    if (sub_0000000140336790())
    {
        sub_0000000143F8D7B0(pArg1);
    }
}

// 0x0000000143F8DE40
void sub_0000000143F8DE40(Object_143F8DE40_5* pArg1, int nArg2, Object_143F8DE40_7* pArg3)
{
    void* pLocal1 = sub_00000001407A4320(pArg1, (void*)"ListContainer");
    void* pLocal2 = sub_0000000141600200(pLocal1);
    void* pLocal3 = sub_00000001408AE9B0(pLocal2);
    if (pLocal3)
    {
        void* pLocal4 = sub_00000001408AF260(pLocal3);
        Object_143F8DE40 tLocal6;
        void* pLocal5 = sub_0000000143F8E460((Object_143F8E460_5*)pArg1, &tLocal6, (Object_143F8E460*)pArg3);
        Object_143F8DE40_1 tLocal7;
        ((sub_00000001403C03E0_Pair*)pLocal5)->Make(&tLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal4, &tLocal7);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
        return;
    }
    Object_143F8DE40_2 tLocal8;
    sub_0000000140339830(&tLocal8);
    Object_143F8DE40_3 tLocal9;
    sub_0000000140339830(&tLocal9);
    sub_0000000140387B90((LootFilterString*)(&tLocal8), StrGetStringById(pArg1->p168->n00));
    void* pLocal10 = sub_000000014069D660(pLocal2, (void*)"HireName");
    Object_143F8DE40_6 tLocal11;
    ((sub_00000001403C03E0_Pair*)(&tLocal8))->Make(&tLocal11);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal10, &tLocal11);
    sub_0000000140387B90((LootFilterString*)(&tLocal9), ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"strchrlvl")));
    sub_00000001403FEA90(&tLocal9, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"space")));
    Object_143F8DE40_8 tLocal12;
    sub_000000014038C1A0(&tLocal9, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal12, pArg3->n04));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
    void* pLocal13 = sub_000000014069D660(pLocal2, (void*)"HireLevel");
    Object_143F8DE40_9 tLocal14;
    ((sub_00000001403C03E0_Pair*)(&tLocal9))->Make(&tLocal14);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal14);
    void* pLocal15 = sub_000000014069D660(pLocal2, (void*)"HireCost");
    Object_143F8DE40_10 tLocal17;
    void* pLocal16 = sub_000000014376F6D0(&tLocal17, pArg3->n14);
    Object_143F8DE40_11 tLocal18;
    ((sub_00000001403C03E0_Pair*)pLocal16)->Make(&tLocal18);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal15, &tLocal18);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal17));
    int nLocal19 = 0;
    for (; nLocal19 < 256; ++nLocal19)
    {
        char aLocal20[16];
        ((int(*)(char (&)[16], const char*, ...))sub_0000000140380FD0)(*(char(*)[0x10])aLocal20, "Skill%d", nLocal19);
        void* pLocal21 = sub_0000000143F88240(pLocal2, aLocal20);
        if (pLocal21)
        {
            ((Interface_143F8DE40*)pLocal21)->vf9(0);
            ((Interface_143F8DE40*)pLocal21)->vf10(0);
        }
    }
    unsigned char nLocal22 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_143F8DE40_12*)GetGlobalInitParams())->n9CF;
    int nLocal23 = pArg3->n04;
    Object_143F8DE40_13* pLocal24 = (Object_143F8DE40_13*)sub_0000000140A8CB10(nLocal22, !sub_000000014036B040(), pArg3->n00, nLocal23);
    if (pLocal24)
    {
        int nLocal25 = 0;
        int nLocal26 = 0;
        for (; nLocal26 < 6; ++nLocal26)
        {
            if (pLocal24 && pLocal24->a90[nLocal26] >= 0)
            {
                unsigned long long nLocal27 = (long long)nLocal26;
                if (pLocal24->a90[nLocal27] < DataTablesGetNumSkills(nLocal22))
                {
                    int nLocal28 = pLocal24->a90[nLocal26];
                    int nLocal29 = (char)pLocal24->aDE[nLocal26] + ((char)pLocal24->aE4[nLocal26] * (pArg3->n04 - pLocal24->n1C) >> 5);
                    Object_143F8DE40_14 tLocal30;
                    sub_0000000140339830(&tLocal30);
                    char aLocal31[16];
                    ((int(*)(char (&)[16], const char*, ...))sub_0000000140380FD0)(*(char(*)[0x10])aLocal31, "Skill%d", nLocal25);
                    void* pLocal32 = sub_0000000143F88240(pLocal2, aLocal31);
                    if (pLocal32)
                    {
                        int nLocal33 = pArg3->n04;
                        void* pLocal34 = UnitGetControl(UnitGetControlIndex());
                        sub_0000000143F83560((Object_143F83560*)pLocal32, (UNIT*)pLocal34, nLocal28, nLocal29, nLocal33);
                        ((Interface_143F8DE40_1*)pLocal32)->vf9(1);
                        ((Interface_143F8DE40_1*)pLocal32)->vf10(1);
                        ++nLocal25;
                    }
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal30));
                }
            }
        }
    }
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal9));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
}

// 0x0000000143F8E460
void* sub_0000000143F8E460(Object_143F8E460_5* pArg1, void* pArg2, Object_143F8E460* pArg3)
{
    int nLocal1 = pArg3->n04;
    int nLocal2 = pArg3->n08;
    int nLocal3 = pArg3->n1C;
    int nLocal4 = pArg3->n14;
    Object_143F8E460_1 tLocal5;
    sub_0000000140339830(&tLocal5);
    unsigned char nLocal7;
    void* pLocal6 = sub_0000000140335370(&nLocal7);
    void* pLocal8 = ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"colon"));
    Object_143F8E460_2 tLocal9;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal9, pLocal8, (unsigned long long)pLocal6);
    sub_00000001403FEA90(&tLocal9, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"space")));
    unsigned char nLocal11;
    void* pLocal10 = sub_0000000140335370(&nLocal11);
    void* pLocal12 = ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"space"));
    Object_143F8E460_3 tLocal13;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal13, pLocal12, (unsigned long long)pLocal10);
    sub_00000001403FEA90(&tLocal13, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"space")));
    sub_0000000140387B90((LootFilterString*)(&tLocal5), StrGetStringById(pArg1->p168->n00));
    sub_00000001403FEA90(&tLocal5, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"space")));
    sub_00000001403FEA90(&tLocal5, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"dash")));
    sub_00000001403FEA90(&tLocal5, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"space")));
    sub_00000001403FEA90(&tLocal5, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"Level")));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal9));
    Object_143F8E460_6 tLocal14;
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal14, nLocal1));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal14));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal13));
    sub_00000001403FEA90(&tLocal5, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"HP")));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal9));
    Object_143F8E460_7 tLocal15;
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal15, nLocal2));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal15));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal13));
    sub_00000001403FEA90(&tLocal5, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"AC")));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal9));
    Object_143F8E460_8 tLocal16;
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal16, nLocal3));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal16));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal13));
    sub_00000001403FEA90(&tLocal5, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"Cost")));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal9));
    Object_143F8E460_9 tLocal17;
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal17, nLocal4));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal17));
    char aLocal19[150] = "";
    unsigned char nLocal18 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_143F8E460_10*)GetGlobalInitParams())->n9CF;
    sub_0000000143F8F770(aLocal19, c_str(&tLocal13));
    if (sub_0000000140B005B0(nLocal18, !sub_000000014036B040(), pArg3->n00, nLocal1))
    {
        char aLocal21[6] = "a0:%0";
        char aLocal20[1024];
        sub_0000000140ADADD0(aLocal20, aLocal21, sub_0000000140B005B0(nLocal18, !sub_000000014036B040(), pArg3->n00, nLocal1), 0);
        sub_0000000143F8F770(aLocal19, aLocal20);
        sub_00000001403FEA90(&tLocal5, ((void*(*)(Object_140384160_in8DE40))StrGetStringByKey)(Object_140384160_in8DE40((void*)"newline")));
        sub_00000001403FEA90(&tLocal5, aLocal20);
    }
    sub_0000000140335390(pArg2, &tLocal5);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal13));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal9));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    return pArg2;
}

// 0x0000000143F8EB20
void sub_0000000143F8EB20(void* pArg1)
{
    void* pLocal1 = sub_00000001407A4320(pArg1, (void*)"ListContainer");
    if (pLocal1)
    {
        int nLocal2 = sub_00000001408AF240((Object_1408AF240*)pLocal1);
        if (nLocal2 >= 0 && nLocal2 < sub_00000001408AF210((Object_1408AF210*)pLocal1))
        {
            void* pLocal3 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal1, nLocal2);
            if (pLocal3)
            {
                unsigned char nLocal4 = 0;
                int nLocal5 = 5;
                for (; nLocal5 >= 0; --nLocal5)
                {
                    Object_143F8EB20 tLocal6;
                    ((int(*)(char (&)[16], const char*, ...))sub_0000000140380FD0)(*(char(*)[0x10])&tLocal6, "Skill%d", nLocal5);
                    void* pLocal7 = sub_0000000143F88240(pLocal3, &tLocal6);
                    if (pLocal7 && sub_000000014038FF10((Object_14038FF10*)pLocal7))
                    {
                        Object_143F8EB20_1 tLocal8;
                        sub_0000000143F837A0((Object_143F837A0_1*)pLocal7, &tLocal8, UnitGetControl(UnitGetControlIndex()));
                        sub_0000000143F83860((Object_143F83860_1*)pLocal7, (Object_143F83860*)(&tLocal8.n30));
                        if (!nLocal4)
                        {
                            Object_143F8EB20_3 tLocal9;
                            Object_143F8EB20_2 tLocal10;
                            tLocal10 = *(Object_143F8EB20_2*)sub_000000014069E3F0(pLocal7, &tLocal9);
                            void* pLocal11 = c_str(&tLocal8);
                            Object_143F8EB20_2 tLocal12;
                            tLocal12 = tLocal10;
                            sub_000000014158FB40(pLocal11, &tLocal12, &tLocal8.n30, g_00000001489D373F);
                            nLocal4 = 1;
                        }
                        else
                        {
                            sub_000000014158FC30(c_str(&tLocal8), &tLocal8.n30, 0, 0);
                        }
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
                    }
                }
            }
        }
    }
}

// 0x0000000143F8F770
void* sub_0000000143F8F770(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)150, pArg2);
}

// 0x0000000143F8F7A0
void* sub_0000000143F8F7A0(Object_143F8F7A0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D3DB0;
    pArg1->p168 = nullptr;
    pArg1->n170 = 0;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F8D600
