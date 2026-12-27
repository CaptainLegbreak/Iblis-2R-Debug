// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ItemSpotStrc;
struct Object_1409F4B40;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A6A120;
struct Object_140A74310;
struct Object_140C9ED20;
struct UNIT;
struct Object_140BECB00;
struct Object_140BECB00_1;
struct Object_140BECB00_2;
struct Object_140BECB00_2;
struct Object_140BECB00_4;
struct Object_140BECB00_5;
struct Object_140BECB00_6;
struct Object_140BECB00_7;
struct Object_140BECB00_8;
struct Object_140BECB00_9;
struct Object_140BECB00_10;
struct Object_140BECB00_11;
struct Object_140BECB00_12;
struct Object_140BECB00_13;
struct Object_140BECB00_14;
struct Object_140BECB00_15;
struct Object_140BECB00
{
    int n00;                            // 0x00
};
struct Object_140BECB00_1
{
    void* _unk0x00[2];
};
struct Object_140BECB00_9
{
    void* _unk0x00[2];
};
struct Object_140BECB00_2
{
    Object_140BECB00_2() = default; Object_140BECB00_2(int);
    Object_140BECB00_9 a00[1];
};
struct Object_140BECB00_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140BECB00_5* p10;            // 0x10
    Object_140BECB00_7* p18;            // 0x18
    void* p20;                          // 0x20
    Object_140BECB00_15* p28;           // 0x28
};
struct Object_140BECB00_5
{
    Object_140BECB00_10* p00;           // 0x00
};
struct Object_140BECB00_6
{
    int n00;                            // 0x00
};
struct Object_140BECB00_7
{
    void* p00;                          // 0x00
};
struct Object_140BECB00_8
{
    void* _unk0x00[2];
};
struct Object_140BECB00_10
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
};
struct Object_140BECB00_11
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140BECB00_12
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140BECB00_13
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140BECB00_14
{
    void* _unk0x00[3];
};
struct Object_140BECB00_15
{
    unsigned long long n00;             // 0x00
};

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
int sub_0000000140A6B630(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int sub_0000000140A716B0(UNIT*, UNIT*, UNIT*, int);   // 0x0000000140A716B0
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_0000000140BED640(void*, void*);   // 0x0000000140BED640
int sub_0000000140C65280(int);   // 0x0000000140C65280
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
bool ITEMMODE_MoveItems(UNIT*, D2ItemSpotStrc*, D2ItemSpotStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140BECB00
void sub_0000000140BECB00(Object_140BECB00_4* pArg1, Object_140BECB00* pArg2)
{
    if (pArg2->n00 != 1)
    {
        return;
    }
    Object_140BECB00_1 tLocal1;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal1));
    Object_140BECB00_9 tLocal2[1] = { *(Object_140BECB00_9*)pArg2 };
    void* pLocal3 = pArg1->p00;
    void* pLocal4 = pArg1->p08;
    unsigned long long nLocal4 = (unsigned long long)sub_0000000140BED640(pLocal3, pArg2) * 4;
    Object_140BECB00_6* pLocal5 = (Object_140BECB00_6*)((char*)pLocal4 + nLocal4);
    void* pLocal6 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p10->p00, 4, pLocal5->n00);
    if (!sub_0000000140A42910((UNIT*)pLocal6, (UNIT*)pArg1->p18->p00, 0, 0, 0, 0, 0))
    {
        return;
    }
    void* pLocal7 = sub_0000000140A6C8B0(UNITS_GetInventory((Object_1409F4B40*)pArg1->p18->p00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x42A), *(int*)((char*)&tLocal2 + 12));
    if (pLocal7)
    {
        int nLocal8 = sub_0000000140C65280(*(int*)((char*)&tLocal2 + 12));
        if (sub_0000000140A716B0((UNIT*)pArg1->p18->p00, (UNIT*)pLocal6, (UNIT*)pLocal7, *(int*)((char*)&tLocal2 + 12)) && nLocal8 && !sub_0000000140A6C8B0(UNITS_GetInventory((Object_1409F4B40*)pArg1->p18->p00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x42C), nLocal8))
        {
            Object_140BECB00_8 tLocal9;
            tLocal2[0] = *(Object_140BECB00_9*)sub_0000000140A6A060((Object_140A6A060*)(&tLocal9), nLocal8);
        }
        else
        {
            int nLocal10 = sub_00000001409F8DC0((UNIT*)pArg1->p18->p00, 0, pArg1->p10->p00->n106 != (E8)1);
            void* pLocal11 = UNITS_GetInventory((Object_1409F4B40*)pArg1->p18->p00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x42E);
            Object_140BECB00_11 tLocal12;
            Object_140BECB00_12 tLocal13;
            if (sub_0000000140A6B630((Object_140A74310*)pLocal11, (UNIT*)pLocal6, nLocal10, &tLocal12, &tLocal13, 0))
            {
                Object_140BECB00_13 tLocal14;
                tLocal14.n00 = tLocal12.n00;
                tLocal14.n02 = tLocal13.n00;
                Object_140BECB00_14 tLocal15;
                tLocal2[0] = *(Object_140BECB00_9*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal15), 0, *(int*)((char*)&tLocal14 + 0));
            }
            else
            {
                return;
            }
        }
    }
    if (!ITEMMODE_EquipCursorItem(pArg1->p18->p00, &tLocal1, pLocal5, (void*)1, 0))
    {
        return;
    }
    if (!sub_0000000140C664A0(pArg1->p18->p00, &tLocal1, tLocal2, pLocal5, (void*)1, 0))
    {
        unsigned char success = (unsigned char)ITEMMODE_MoveItems((UNIT*)pArg1->p18->p00, 0, (D2ItemSpotStrc*)(&tLocal1), 0, (int*)pLocal5, 0, 1, 0);
        if (false)
        {
            sub_0000000140BBFFF0(&success);
        }
#line 1081 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT_TEXT(success, "success");
        return;
    }
    ((int*)pArg1->p20)[pArg1->p28->n00] = pLocal5->n00;
    ++pArg1->p28->n00;
    pLocal5->n00 = -1;
}
