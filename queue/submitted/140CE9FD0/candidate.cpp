// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2GameStrc;
struct Game;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140C9ED20;
struct Object_140D2D700_2;
struct Object_140D338B0_2;
struct Object_140D3ACD0_2;
struct Object_140D4E320_2;
struct Object_140D50A60_2;
struct Object_140D6FAF0_2;
struct Object_140D71480_2;
struct UNIT;
struct Unit;
struct Object_140CE9FD0;
struct Object_140CE9FD0_1;
struct Object_140CE9FD0_2;
struct Object_140CE9FD0_3;
struct Object_140CE9FD0_4;
struct Object_140CE9FD0_5;
struct Object_140CE9FD0_6;
struct Object_140CE9FD0_7;
struct Object_140CE9FD0_8;
struct Object_140CE9FD0_9;
struct Object_140CE9FD0_10;
struct Object_140CE9FD0_11;
struct Object_140CE9FD0_12;
struct Object_140CE9FD0_13;
struct Object_140CE9FD0_14;
struct Object_140CE9FD0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int _unk0x2C;
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
#pragma pack(push, 1)
struct Object_140CE9FD0_1
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned int n0D;                   // 0x0D
    char _unk0x11[0x7];
};
#pragma pack(pop)
struct Object_140CE9FD0_2
{
    void* _unk0x00[3];
};
struct Object_140CE9FD0_3
{
    void* _unk0x00[3];
};
struct Object_140CE9FD0_4
{
    void* _unk0x00[3];
};
struct Object_140CE9FD0_5
{
    void* _unk0x00[5];
};
struct Object_140CE9FD0_6
{
    void* _unk0x00[4];
};
struct Object_140CE9FD0_7
{
    void* _unk0x00[3];
};
struct Object_140CE9FD0_8
{
    void* _unk0x00[5];
};
struct Object_140CE9FD0_9
{
    void* _unk0x00[4];
};
struct Object_140CE9FD0_10
{
    void* _unk0x00[3];
};
struct Object_140CE9FD0_11
{
    void* _unk0x00[3];
};
struct Object_140CE9FD0_12
{
    void* _unk0x00[5];
};
struct Object_140CE9FD0_13
{
    void* _unk0x00[4];
};
struct Object_140CE9FD0_14
{
    void* _unk0x00[3];
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
bool ITEMMODE_MoveItems(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the types here are placeholders, and the code is the same
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
void sub_0000000140C7D2F0(void*, UNIT*);   // 0x0000000140C7D2F0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
void sub_0000000140CFC990(void*, void*);   // 0x0000000140CFC990
void sub_0000000140CFCAD0(void*, void*);   // 0x0000000140CFCAD0
void sub_0000000140CFCBD0(void*, void*);   // 0x0000000140CFCBD0
void* sub_0000000140D02100(void*, void*, void*, void*);   // 0x0000000140D02100
void* sub_0000000140D02400(void*, void*, void*, void*, void*);   // 0x0000000140D02400
void* sub_0000000140D02C50(void*, void*, void*, void*);   // 0x0000000140D02C50
void* sub_0000000140D03740(void*, void*, void*, void*, void*);   // 0x0000000140D03740
void* sub_0000000140D039E0(void*, void*, void*, void*);   // 0x0000000140D039E0
void* sub_0000000140D05D50(void*, void*, void*, void*);   // 0x0000000140D05D50
void* sub_0000000140D061A0(void*, void*, void*, void*);   // 0x0000000140D061A0
void* sub_0000000140D06CD0(void*, void*, void*, void*, void*);   // 0x0000000140D06CD0
void* sub_0000000140D09BD0(void*, void*, void*, void*);   // 0x0000000140D09BD0
void* sub_0000000140D09E90(void*, void*, void*, void*);   // 0x0000000140D09E90
void sub_0000000140D0B8B0(void*);   // 0x0000000140D0B8B0
void sub_0000000140D0B9F0(void*);   // 0x0000000140D0B9F0
void sub_0000000140D0BAF0(void*);   // 0x0000000140D0BAF0
int sub_0000000140D2D700(Object_140D2D700_2*);   // 0x0000000140D2D700
int sub_0000000140D338B0(Object_140D338B0_2*);   // 0x0000000140D338B0
int sub_0000000140D3ACD0(Object_140D3ACD0_2*);   // 0x0000000140D3ACD0
int sub_0000000140D4E320(Object_140D4E320_2*);   // 0x0000000140D4E320
int sub_0000000140D50A60(Object_140D50A60_2*);   // 0x0000000140D50A60
int sub_0000000140D6FAF0(Object_140D6FAF0_2*);   // 0x0000000140D6FAF0
int sub_0000000140D71480(Object_140D71480_2*);   // 0x0000000140D71480
void sub_0000000140D755C0(void*);   // 0x0000000140D755C0
void sub_0000000140D75660(void*);   // 0x0000000140D75660
void sub_0000000140D756E0(void*);   // 0x0000000140D756E0
UNIT* sub_0000000140D78200(D2GameStrc*, void*, int, int);   // 0x0000000140D78200
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

// one object in the frame
struct Group_140CE9FD0_15
{
    void* pLocal15;
    void* pLocal16;
};

// 0x0000000140CE9FD0
int Handle_CCMD_GIVETOHIREABLE(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 7222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 17, "len == sizeof(command)");
    Object_140CE9FD0_1 tLocal2;
    memcpy(&tLocal2, pArg3, (long long)nArg4);
    void* pLocal3 = sub_0000000140D78200((D2GameStrc*)pArg1, pArg2, 7, 0);
    if (!pLocal3 || UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1C3A) != tLocal2.n05)
    {
        Object_140CE9FD0_2 tLocal4;
        return sub_0000000140D6FAF0((Object_140D6FAF0_2*)sub_0000000140D09BD0(&tLocal4, &pArg1, &pArg2, &tLocal2));
    }
    int aLocal5[1];
    *(int*)((char*)&aLocal5 + 0) = tLocal2.n09;
    int aLocal6[1];
    *(int*)((char*)&aLocal6 + 0) = tLocal2.n01;
    Object_140CE9FD0 tLocal1;
    tLocal1.p10 = aLocal5[0] != -1 ? (void*)1 : 0;
    void* pLocal7 = aLocal6[0] != -1 ? (void*)1 : 0;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal1), sub_0000000140CCD560(tLocal2.n0D));
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal1.n30));
    if (!tLocal1.p10 && !pLocal7)
    {
        Object_140CE9FD0_3 tLocal8;
        return sub_0000000140D4E320((Object_140D4E320_2*)sub_0000000140D05D50(&tLocal8, &pArg1, &pArg2, &tLocal2));
    }
    if (!ITEMMODE_MoveItems(pLocal3, 0, &tLocal1, 0, aLocal5, 0, tLocal1.p10, 0))
    {
        Object_140CE9FD0_4 tLocal9;
        return sub_0000000140D338B0((Object_140D338B0_2*)sub_0000000140D02C50(&tLocal9, &pArg1, &pArg2, &tLocal2));
    }
    Object_140CE9FD0_5 tLocal10;
    Object_140CE9FD0_6 tLocal11;
    sub_0000000140CFCAD0(&tLocal10, sub_0000000140D03740(&tLocal11, &pLocal3, &tLocal1, aLocal5, &tLocal1.p10));
    if (!ITEMMODE_MoveItems(pArg2, 0, &tLocal1.n30, 0, aLocal6, 0, pLocal7, 0))
    {
        Object_140CE9FD0_7 tLocal12;
        tLocal1.n18 = sub_0000000140D50A60((Object_140D50A60_2*)sub_0000000140D061A0(&tLocal12, &pArg1, &pArg2, &tLocal2));
        sub_0000000140D0B9F0(&tLocal10);
        return tLocal1.n18;
    }
    Object_140CE9FD0_9 tLocal14;
    Object_140CE9FD0_8 tLocal13;
    sub_0000000140CFC990(&tLocal13, sub_0000000140D02400(&tLocal14, &pArg2, &tLocal1.n30, aLocal6, &pLocal7));
    if (pLocal7)
    {
        Group_140CE9FD0_15 tGroup15;
        tGroup15.pLocal15 = pLocal3;
        tGroup15.pLocal16 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal6[0]);
        if (!sub_0000000140A42910((UNIT*)tGroup15.pLocal16, (UNIT*)tGroup15.pLocal15, 0, 0, 0, 0, 0))
        {
            SUNIT_AttachSound((UNIT*)pLocal3, 93, (UNIT*)pArg2);
            Object_140CE9FD0_10 tLocal17;
            tLocal1.n1C = sub_0000000140D2D700((Object_140D2D700_2*)sub_0000000140D02100(&tLocal17, &pArg1, &pArg2, &tLocal2));
            sub_0000000140D0B8B0(&tLocal13);
            sub_0000000140D0B9F0(&tLocal10);
            return tLocal1.n1C;
        }
    }
    if (!ITEMMODE_EquipCursorItem(pLocal3, &tLocal1, aLocal6, pLocal7, 0))
    {
        SUNIT_AttachSound((UNIT*)pLocal3, 92, (UNIT*)pArg2);
        Object_140CE9FD0_11 tLocal18;
        tLocal1.n20 = sub_0000000140D3ACD0((Object_140D3ACD0_2*)sub_0000000140D039E0(&tLocal18, &pArg1, &pArg2, &tLocal2));
        sub_0000000140D0B8B0(&tLocal13);
        sub_0000000140D0B9F0(&tLocal10);
        return tLocal1.n20;
    }
    Object_140CE9FD0_12 tLocal19;
    Object_140CE9FD0_13 tLocal20;
    sub_0000000140CFCBD0(&tLocal19, sub_0000000140D06CD0(&tLocal20, &pLocal3, &tLocal1, aLocal6, &pLocal7));
    if (!ITEMMODE_EquipCursorItem(pArg2, &tLocal1.n30, aLocal5, tLocal1.p10, 0))
    {
        Object_140CE9FD0_14 tLocal21;
        tLocal1.n24 = sub_0000000140D71480((Object_140D71480_2*)sub_0000000140D09E90(&tLocal21, &pArg1, &pArg2, &tLocal2));
        sub_0000000140D0BAF0(&tLocal19);
        sub_0000000140D0B8B0(&tLocal13);
        sub_0000000140D0B9F0(&tLocal10);
        return tLocal1.n24;
    }
    sub_0000000140D756E0(&tLocal19);
    sub_0000000140D755C0(&tLocal13);
    sub_0000000140D75660(&tLocal10);
    void* pLocal22 = pLocal7 ? SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal6[0]) : 0;
    void* pLocal23 = tLocal1.p10 ? SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal5[0]) : 0;
    if (pLocal22)
    {
        ItemSetFlags((UNIT*)pLocal22, 0x4000, 0);
    }
    if (pLocal23)
    {
        ItemSetFlags((UNIT*)pLocal23, 0x4000, 0);
    }
    if (pLocal22)
    {
        void* pLocal24 = pArg2;
        void* pLocal25 = UnitGetClient((UNIT*)pArg2);
        sub_0000000140C7D2F0(pLocal25, (UNIT*)pLocal24);
    }
    if (pLocal23)
    {
        sub_0000000140DD98E0(pArg1, pLocal3, pLocal23, 32, 16, tLocal1.n00, tLocal1.n04, tLocal1.n0C, tLocal1.n08);
    }
    if (pLocal22)
    {
        sub_0000000140DD98E0(pArg1, pLocal3, pLocal22, 1, 8, tLocal1.n00, tLocal1.n04, tLocal1.n0C, tLocal1.n08);
    }
    if (pLocal23)
    {
        sub_0000000140DD98E0(pArg1, pArg2, pLocal23, 0, 0x100000, tLocal1.n30, tLocal1.n34, tLocal1.n3C, tLocal1.n38);
    }
    sub_00000001409F8860((UNIT*)pArg2, 1);
    sub_00000001409F8860((UNIT*)pLocal3, 1);
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pLocal3, 3, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal3, 3, pArg1->nFrame + 1, 0, 0, 0);
    if (pLocal22)
    {
        SUNIT_AttachSound((UNIT*)pLocal3, 94, (UNIT*)pArg2);
    }
    tLocal1.n28 = 0;
    sub_0000000140D0BAF0(&tLocal19);
    sub_0000000140D0B8B0(&tLocal13);
    sub_0000000140D0B9F0(&tLocal10);
    return tLocal1.n28;
}
