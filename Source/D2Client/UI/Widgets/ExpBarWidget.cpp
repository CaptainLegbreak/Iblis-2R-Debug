// Source/D2Client/UI/Widgets/ExpBarWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"


struct Interface_143F52BE0;
struct Object_140384160_in52DA0;
struct Object_1415B02A0_1;
struct Object_1415B8C40;
struct Object_1415B8DB0_1;
struct Object_143F52BE0;
struct Object_143F52DA0;
struct Object_143F52DA0_1;
struct Object_143F52DA0_2;
struct Object_143F52DA0_3;
struct Object_143F52DA0_4;
struct Object_143F52FE0;
struct Object_143F53000;
struct Object_143F53330;
struct Static_140339830;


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
struct Object_140384160_in52DA0
{
    Object_140384160_in52DA0(void*);   // 0x0000000140384160
    Object_140384160_in52DA0(const Object_140384160_in52DA0&);
    void* _unk0x00[2];
};
struct Object_143F52BE0
{
    char _unk0x00[0x158];
    unsigned int n158;                  // 0x158
    int n15C;                           // 0x15C
    char _unk0x160[0x8];
    unsigned char n168;                 // 0x168
};
struct Object_143F52DA0
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    void* p160;                         // 0x160
};
struct Object_143F52DA0_1
{
    long long _unk0x00[16];
};
struct Object_143F52DA0_2
{
    void* _unk0x00[16];
};
struct Object_143F52DA0_3
{
    void* _unk0x00[2];
};
struct Object_143F52DA0_4
{
    void* _unk0x00[2];
};
struct Object_143F52FE0
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
};
struct Object_143F53000
{
    char _unk0x00[0x15C];
    int n15C;                               // 0x15C
};
struct Object_143F53330
{
    void* p00;                          // 0x00
    char _unk0x08[0x150];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    void* p160;                         // 0x160
    unsigned char n168;                 // 0x168
};
struct Static_140339830
{
    Static_140339830();   // 0x0000000140339830
    ~Static_140339830();   // 0x0000000140335510
    void* _unk0x00[1];
};

extern char g_00000001489C7ABB[];   // 0x00000001489C7ABB
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs this file reads it as another type
extern char g_00000001489C7BB8[];   // 0x00000001489C7BB8





// 0x0000000143F52BE0
void sub_0000000143F52BE0(Object_143F52BE0* pArg1)
{
    if (!pArg1->n168)
    {
        void* pLocal1 = UnitGetControl(UnitGetControlIndex());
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

// 0x0000000143F52DA0
void* sub_0000000143F52DA0(Object_143F52DA0* pArg1)
{
    if (sub_00000001415E72B0(pArg1->p160))
    {
        static Static_140339830 s_t14B8450B0;
        if (UISystem::GetRenderingToHD())
        {
            int nLocal1 = 128;
            Object_143F52DA0_1 tLocal2;
            sub_0000000140F44E70(&tLocal2, pArg1->n158, 128);
            Object_143F52DA0_2 tLocal3;
            sub_0000000140F44E70(&tLocal3, pArg1->n15C, 128);
            sub_00000001404109E0(&s_t14B8450B0, ((void*(*)(Object_140384160_in52DA0))StrGetStringByKey)(Object_140384160_in52DA0((void*)"TooltipHUDExperienceBar")), &tLocal2, &tLocal3);
        }
        else
        {
            int nLocal4 = pArg1->n15C;
            int nLocal5 = pArg1->n158;
            void* pLocal6 = ((void*(*)(Object_140384160_in52DA0))StrGetStringByKey)(Object_140384160_in52DA0((void*)"panelexp"));
            sub_00000001404109E0(&s_t14B8450B0, pLocal6, nLocal5, nLocal4);
        }
        Object_143F52DA0_3 tLocal8;
        Object_143F52DA0_4 tLocal7;
        tLocal8 = *(Object_143F52DA0_3*)sub_000000014069E3F0(pArg1, &tLocal7);
        void* pLocal9 = c_str(&s_t14B8450B0);
        Object_143F52DA0_3 tLocal10;
        tLocal10 = tLocal8;
        sub_000000014158FB40(pLocal9, &tLocal10, g_000000014ABD0140, g_00000001489C7ABB);
    }
    return sub_00000001415B8C40((Object_1415B8C40*)pArg1);
}

// 0x0000000143F52FE0
void sub_0000000143F52FE0(Object_143F52FE0* pArg1, int nArg2)
{
    pArg1->n158 = nArg2;
}

// 0x0000000143F53000
void sub_0000000143F53000(Object_143F53000* pArg1, int nArg2)
{
    pArg1->n15C = nArg2;
}

// 0x0000000143F532B0
void sub_0000000143F532B0(void* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    float fLocal1 = nArg3 ? (float)nArg2 / (float)nArg3 : 0.0f;
    sub_00000001415B8DB0(pArg1, fLocal1);
}

// 0x0000000143F53330
void* sub_0000000143F53330(Object_143F53330* pArg1, void* pArg2, void* pArg3)
{
    Object_1415B9390((Object_140894CE0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C7BB8;
    pArg1->n158 = 0;
    pArg1->n15C = 0;
    pArg1->p160 = 0;
    pArg1->n168 = 0;
    return pArg1;
}

