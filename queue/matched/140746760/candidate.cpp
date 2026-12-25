// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140728650;
struct Object_14072C270;
struct Object_14072C310;
struct Object_140748F30_1;
struct Object_14074C120;
struct Object_14088DB70;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_140746760;
struct Object_140746760_1;
struct Object_140746760
{
    char _unk0x00[0x278];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x27];
    void* p2A0;                         // 0x2A0
    unsigned char n2A8;                 // 0x2A8
};
struct Object_140746760_1
{
    void* p00;                          // 0x00
};
struct Interface_140746760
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
struct Interface_140746760_1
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
struct Interface_140746760_2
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
struct Interface_140746760_3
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
};
struct Interface_140746760_4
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

struct D2Array_14074BB00
{
    void*& operator[](unsigned long long);   // 0x000000014074BB00
    void* _unk0x00[1];
};
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
void* sub_000000014057EF20(void*, void*, void*);   // 0x000000014057EF20
void sub_0000000140728650(Object_140728650*, int);   // 0x0000000140728650
void sub_000000014072C270(Object_14072C270*, unsigned char);   // 0x000000014072C270
void sub_000000014072C310(Object_14072C310*, void*);   // 0x000000014072C310
bool sub_00000001407463E0(void*);   // 0x00000001407463E0
void sub_0000000140747030(void*);   // 0x0000000140747030
void sub_00000001407478C0(void*);   // 0x00000001407478C0
bool sub_0000000140748E60(void*);   // 0x0000000140748E60
bool sub_0000000140748EA0(void*);   // 0x0000000140748EA0
bool sub_0000000140748EE0(void*);   // 0x0000000140748EE0
void* sub_0000000140748F30(Object_140748F30_1*);   // 0x0000000140748F30
unsigned char sub_00000001407494D0(unsigned char);   // 0x00000001407494D0
void* sub_000000014074AD70(void*, void*);   // 0x000000014074AD70
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void sub_000000014074AEE0(void*, void*, void*);   // 0x000000014074AEE0
void sub_000000014074C120(Object_14074C120*, unsigned char);   // 0x000000014074C120
void sub_000000014088DB70(Object_14088DB70*, UNIT*);   // 0x000000014088DB70
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
void* sub_0000000140C6C050(UNIT*);   // 0x0000000140C6C050
void* sub_0000000140C6C130(UNIT*);   // 0x0000000140C6C130
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x0000000140746760
void sub_0000000140746760(Object_140746760* pArg1, void* pArg2)
{
    sub_0000000140747030(pArg1);
    unsigned char nLocal1 = (unsigned char)sub_00000001407463E0(pArg1);
    unsigned char nLocal2 = pArg1->n2A8 ? (unsigned char)5 : (unsigned char)2;
    unsigned long long nLocal3 = 0;
    for (; nLocal3 < (unsigned long long)(unsigned int)nLocal2; ++nLocal3)
    {
        void* pLocal4 = &pArg1->n278;
        void* pLocal5 = ((Object_140746760_1*)&((D2Array_14074BB00*)pLocal4)->operator[](nLocal3))->p00;
        ((Interface_140746760*)pLocal5)->vf10(0);
        ((Interface_140746760*)pLocal5)->vf9(0);
    }
    if (pArg1->p2A0)
    {
        unsigned char nLocal6 = sub_00000001407494D0(nLocal1);
        ((Interface_140746760_1*)pArg1->p2A0)->vf10(nLocal6);
        ((Interface_140746760_1*)pArg1->p2A0)->vf9(nLocal6);
        void* pLocal7 = pArg1->p2A0;
        void* pLocal8 = sub_000000014074AD70(pLocal7, (void*)"horadriccube_grid");
        if (pLocal8 && sub_000000014040F370(pLocal8))
        {
            sub_000000014074C120((Object_14074C120*)pLocal8, (unsigned char)sub_0000000140748EA0(pArg1));
        }
    }
    void* pLocal9 = &pArg1->n278;
    void* pLocal10 = ((Object_140746760_1*)&((D2Array_14074BB00*)pLocal9)->operator[]((unsigned long long)(unsigned int)nLocal1))->p00;
    ((Interface_140746760_2*)pLocal10)->vf10(1);
    void* pLocal11 = &pArg1->n278;
    void* pLocal12 = ((Object_140746760_1*)&((D2Array_14074BB00*)pLocal11)->operator[]((unsigned long long)(unsigned int)nLocal1))->p00;
    ((Interface_140746760_3*)pLocal12)->vf9(1);
    void* pLocal13 = sub_000000014074AD70(pArg1, (void*)"grid");
    if (pLocal13 && sub_000000014040F370(pLocal13))
    {
        void* pLocal14 = pArg2;
        void* pLocal15 = UISystem::GetPropertyStore();
        sub_000000014055F4C0(pLocal15, (void*)0x8D4D18A675312BD4ULL);
        if (sub_0000000140748E60(pArg1))
        {
            void* pLocal16 = sub_0000000140748F30((Object_140748F30_1*)pArg1);
            if (pLocal16)
            {
                int nLocal17 = sub_0000000140A6ABF0((int*)pLocal16);
                void* pLocal18 = sub_000000014039C750(nLocal17, 0);
                if (pLocal18)
                {
                    pLocal14 = pLocal18;
                    void* pLocal19 = UISystem::GetPropertyStore();
                    sub_000000014057EF20(pLocal19, (void*)0x8D4D18A675312BD4ULL, &nLocal17);
                }
            }
        }
        sub_000000014088DB70((Object_14088DB70*)pLocal13, (UNIT*)pLocal14);
        sub_000000014072C310((Object_14072C310*)pLocal13, pArg2);
        sub_000000014072C270((Object_14072C270*)pLocal13, 4);
        sub_0000000140728650((Object_140728650*)pLocal13, 3);
    }
    if (sub_0000000140748EA0(pArg1))
    {
        void* player = sub_000000014039CEC0(sub_0000000140367E00());
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        D2_ASSERT_TEXT(player, "player");
        unsigned char nLocal21 = (unsigned char)sub_0000000140748EE0(pArg1);
        void* pLocal22 = nLocal21 ? sub_0000000140C6C130((UNIT*)player) : sub_0000000140C6C050((UNIT*)player);
        if (pLocal22)
        {
            void* pLocal23 = UISystem::GetPropertyStore();
            int nLocal24 = UnitGetIdEx((UNIT*)pLocal22, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 685);
            sub_000000014057EF20(pLocal23, (void*)0x8D4D18A675312BD4ULL, &nLocal24);
            void* pLocal25 = sub_000000014074ADF0(pArg1, (void*)"withdraw_button");
            if (pLocal25)
            {
                ((Interface_140746760_4*)pLocal25)->vf9(nLocal21);
                ((Interface_140746760_4*)pLocal25)->vf10(nLocal21);
            }
        }
    }
    unsigned char nLocal26 = 0;
    switch (nLocal1)
    {
    case 2:
    {
        nLocal26 = 1;
        break;
    }
    case 3:
    {
        nLocal26 = 2;
        break;
    }
    case 4:
    {
        nLocal26 = 3;
    }
    }
    void* pLocal27 = UISystem::GetPropertyStore();
    sub_000000014074AEE0(pLocal27, (void*)0xD3CE2DA43E331062ULL, &nLocal26);
    sub_00000001407478C0(pArg1);
}
