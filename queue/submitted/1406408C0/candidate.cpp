// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1406412E0;
struct Object_1406413C0;
struct Object_140641480;
struct Object_140641550;
struct Object_1406415D0;
struct Object_140641690;
struct Object_140641710;
struct Object_140646130;
struct Object_140646180;
struct Object_1406461D0;
struct Object_140646220;
struct Object_1406462C0;
struct Object_140646310;
struct Object_1406463D0;
struct Object_140646410;
struct UNIT;
struct sub_00000001406463F0_Object;
struct Object_1406408C0;
struct Object_1406408C0_1;
struct Object_1406408C0_2;
struct Object_1406408C0_3;
struct Object_1406408C0
{
    void* p00;                          // 0x00
    Object_1406408C0_1* p08;            // 0x08
    void* p10;                          // 0x10
    Object_1406408C0_3* p18;            // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_1406408C0_1
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0xAA];
    short n12E;                         // 0x12E
};
struct Object_1406408C0_2
{
    char _unk0x00[0x104];
    int n104;                           // 0x104
};
struct Object_1406408C0_3
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
};

bool sub_00000001406412E0(Object_1406412E0*, int);   // 0x00000001406412E0
bool sub_00000001406413C0(void*, Object_1406413C0*);   // 0x00000001406413C0
bool sub_0000000140641480(Object_1406463D0*, Object_140641480*);   // 0x0000000140641480
bool sub_0000000140641550(Object_140641550*, void*);   // 0x0000000140641550
bool sub_00000001406415D0(Object_1406415D0*, int);   // 0x00000001406415D0
bool sub_0000000140641690(Object_140641690*, void*);   // 0x0000000140641690
// iblis: differs the result is used here
bool sub_0000000140641710(Object_140641710*, int);   // 0x0000000140641710
int DataTablesGetNumItemUICategories(unsigned char);   // 0x00000001406460D0
bool sub_0000000140646110(void*);   // 0x0000000140646110
bool sub_0000000140646130(Object_140646130*);   // 0x0000000140646130
bool sub_0000000140646180(Object_140646180*);   // 0x0000000140646180
bool sub_00000001406461D0(Object_1406461D0*);   // 0x00000001406461D0
bool sub_0000000140646220(Object_140646220*);   // 0x0000000140646220
bool sub_00000001406462C0(Object_1406462C0*);   // 0x00000001406462C0
bool sub_0000000140646310(Object_140646310*);   // 0x0000000140646310
bool sub_00000001406463D0(Object_1406463D0*);   // 0x00000001406463D0
bool sub_00000001406463F0(sub_00000001406463F0_Object*);   // 0x00000001406463F0
bool sub_0000000140646410(Object_140646410*);   // 0x0000000140646410
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001406408C0
bool sub_00000001406408C0(Object_1406408C0_2* pArg1, Object_1406408C0* pArg2)
{
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    D2_ASSERT_TEXT(pArg2->p00 && pArg2->p08, "lfItemData.hItem && lfItemData.itemStats");
    unsigned char nLocal1 = !sub_0000000140646220((Object_140646220*)pArg1) && !sub_00000001406463D0((Object_1406463D0*)pArg1) ? false : true;
    unsigned char nLocal2 = (unsigned char)sub_0000000140646130((Object_140646130*)pArg1);
    unsigned char nLocal3 = (unsigned char)sub_0000000140646180((Object_140646180*)pArg1);
    unsigned char nLocal4 = (unsigned char)sub_00000001406461D0((Object_1406461D0*)pArg1);
    unsigned char nLocal5 = (unsigned char)sub_00000001406462C0((Object_1406462C0*)pArg1);
    unsigned char nLocal6 = (unsigned char)sub_0000000140646310((Object_140646310*)pArg1);
    if (!nLocal1 && !nLocal2 && !nLocal3 && !nLocal4 && !nLocal5 && !nLocal6 && !sub_00000001406463F0((sub_00000001406463F0_Object*)pArg1))
    {
        return false;
    }
    bool nLocal7 = 0;
    E8 nLocal8 = (E8)(pArg2->p18 ? (unsigned char)sub_0000000140646110(pArg2->p18) : (unsigned char)0);
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    D2_ASSERT_TEXT((int)nLocal8 < DataTablesGetNumItemUICategories(UnitGetGameVersion((UNIT const*)pArg2->p00)), "static_cast<uint8>(uiCat) < DataTablesGetNumItemUICategories(UnitGetGameVersion(lfItemData.hItem))");
    if (nLocal8 == E8())
    {
        if (sub_00000001406463F0((sub_00000001406463F0_Object*)pArg1) && pArg2->p08->n12E == 4)
        {
            nLocal7 = sub_0000000140646410((Object_140646410*)pArg1) ? StatsGetCurrentStat((UNIT*)pArg2->p00, 14, 0) > pArg1->n104 : StatsGetCurrentStat((UNIT*)pArg2->p00, 14, 0) < pArg1->n104;
        }
        return (bool)nLocal7;
    }
    if (sub_00000001406413C0(pArg1, (Object_1406413C0*)pArg2->p18))
    {
        unsigned char nLocal9 = nLocal1 ? (unsigned char)sub_0000000140641480((Object_1406463D0*)pArg1, (Object_140641480*)pArg2->p10) : (unsigned char)1;
        if (nLocal9)
        {
            if (!pArg2->p18->n0A)
            {
                nLocal7 = (!nLocal2 && !nLocal3 && nLocal1) || (nLocal2 && (sub_0000000140641550((Object_140641550*)pArg1, &nLocal8) || sub_0000000140641550((Object_140641550*)pArg1, &pArg2->n24))) || (nLocal3 && sub_00000001406415D0((Object_1406415D0*)pArg1, pArg2->p08->n80));
            }
            else
            {
                unsigned char nLocal10 = nLocal4 ? (unsigned char)sub_00000001406412E0((Object_1406412E0*)pArg1, pArg2->n20) : (unsigned char)1;
                if (nLocal10)
                {
                    nLocal7 = (!nLocal2 && !nLocal3 && (nLocal1 || nLocal4)) || (nLocal2 && (sub_0000000140641550((Object_140641550*)pArg1, &nLocal8) || sub_0000000140641550((Object_140641550*)pArg1, &pArg2->n24))) || (nLocal3 && sub_00000001406415D0((Object_1406415D0*)pArg1, pArg2->p08->n80));
                }
            }
        }
    }
    else
    {
        nLocal7 = (nLocal5 && (sub_0000000140641690((Object_140641690*)pArg1, &nLocal8) || sub_0000000140641690((Object_140641690*)pArg1, &pArg2->n24))) || (nLocal6 && sub_0000000140641710((Object_140641710*)pArg1, pArg2->p08->n80));
    }
    return (bool)nLocal7;
}
