// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2ItemSpotStrc;
struct Object_140A6A010;
struct Object_140A6A120;
struct Object_140C9ED20;
struct Object_140D0D6C0_2;
struct Object_140D53FB0_2;
struct Object_140D5CC70_2;
struct Object_140D5CFD0_2;
struct Object_140D71830_2;
struct UNIT;
struct Object_140CD5730;
struct Object_140CD5730_1;
struct Object_140CD5730_2;
struct Object_140CD5730_3;
struct Object_140CD5730_4;
struct Object_140CD5730_5;
struct Object_140CD5730_6;
struct Object_140CD5730_7;
#pragma pack(push, 1)
struct Object_140CD5730
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)
struct Object_140CD5730_1
{
    void* _unk0x00[3];
};
struct Object_140CD5730_2
{
    void* _unk0x00[3];
};
struct Object_140CD5730_3
{
    void* _unk0x00[3];
};
struct Object_140CD5730_4
{
    void* _unk0x00[2];
};
struct Object_140CD5730_5
{
    Object_140CD5730_5() = default; Object_140CD5730_5(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140CD5730_6
{
    void* _unk0x00[3];
};
struct Object_140CD5730_7
{
    void* _unk0x00[3];
};

void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool ITEMMODE_MoveItems(UNIT*, D2ItemSpotStrc*, D2ItemSpotStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
void sub_0000000140C7D2F0(void*, UNIT*);   // 0x0000000140C7D2F0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD490(int);   // 0x0000000140CCD490
int sub_0000000140CCD5A0(void*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140CCD5A0
void* sub_0000000140CFE5C0(void*, void*, void*, void*);   // 0x0000000140CFE5C0
void* sub_0000000140D067A0(void*, void*, void*, void*);   // 0x0000000140D067A0
void* sub_0000000140D077F0(void*, void*, void*, void*);   // 0x0000000140D077F0
void* sub_0000000140D07850(void*, void*, void*, void*);   // 0x0000000140D07850
void* sub_0000000140D09EF0(void*, void*, void*, void*);   // 0x0000000140D09EF0
int sub_0000000140D0D6C0(Object_140D0D6C0_2*);   // 0x0000000140D0D6C0
int sub_0000000140D53FB0(Object_140D53FB0_2*);   // 0x0000000140D53FB0
int sub_0000000140D5CC70(Object_140D5CC70_2*);   // 0x0000000140D5CC70
int sub_0000000140D5CFD0(Object_140D5CFD0_2*);   // 0x0000000140D5CFD0
int sub_0000000140D71830(Object_140D71830_2*);   // 0x0000000140D71830
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CD5730
int Handle_CCMD_INSERTSHAREDSTASHITEM(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 3535 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 13, "len == sizeof(command)");
    Object_140CD5730 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    void* pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, tLocal1.n05);
    switch (sub_0000000140CCD5A0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 255, 1))
    {
    case 0:
        break;
    case 1:
        Object_140CD5730_1 tLocal3;
        return sub_0000000140D5CFD0((Object_140D5CFD0_2*)sub_0000000140D07850(&tLocal3, &pArg1, &pArg2, &tLocal1));
    case 2:
        Object_140CD5730_2 tLocal4;
        return sub_0000000140D0D6C0((Object_140D0D6C0_2*)sub_0000000140CFE5C0(&tLocal4, &pArg1, &pArg2, &tLocal1));
    case 4:
        Object_140CD5730_3 tLocal5;
        return sub_0000000140D53FB0((Object_140D53FB0_2*)sub_0000000140D067A0(&tLocal5, &pArg1, &pArg2, &tLocal1));
    }
    void* pLocal6 = (void*)1;
    int aLocal7[1];
    *(int*)((char*)&aLocal7 + 0) = tLocal1.n01;
    Object_140CD5730_4 tLocal8;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal8));
    int nLocal9 = sub_0000000140CCD490(tLocal1.n09);
    Object_140CD5730_5 tLocal10;
    sub_0000000140A6A120((Object_140A6A120*)(&tLocal10), 4, nLocal9);
    if (!ITEMMODE_MoveItems((UNIT*)pArg2, 0, (D2ItemSpotStrc*)(&tLocal8), 0, (int*)aLocal7, 0, 1, 0))
    {
        Object_140CD5730_6 tLocal11;
        return sub_0000000140D5CC70((Object_140D5CC70_2*)sub_0000000140D077F0(&tLocal11, &pArg1, &pArg2, &tLocal1));
    }
    if (!ITEMMODE_EquipCursorItem(pLocal2, &tLocal10, aLocal7, (void*)1, 0))
    {
        unsigned char success = (unsigned char)ITEMMODE_EquipCursorItem(pArg2, &tLocal8, aLocal7, (void*)1, 0);
        if (false)
        {
            sub_0000000140BBFFF0(&success);
        }
#line 3563 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT_TEXT(success, "success");
        Object_140CD5730_7 tLocal13;
        return sub_0000000140D71830((Object_140D71830_2*)sub_0000000140D09EF0(&tLocal13, &pArg1, &pArg2, &tLocal1));
    }
    void* pLocal14 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal7[0]);
    void* pLocal15 = pArg2;
    void* pLocal16 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C7D2F0(pLocal16, (UNIT*)pLocal15);
    ItemSetFlags(pLocal14, 0x4000, 0);
    sub_0000000140DD98E0(pArg1, pLocal2, pLocal14, 1, 2, tLocal10.n00, tLocal10.n04, tLocal10.n0C, tLocal10.n08);
    sub_00000001409F8860((UNIT*)pArg2, 1);
    sub_00000001409F8860((UNIT*)pLocal2, 1);
    return 0;
}
