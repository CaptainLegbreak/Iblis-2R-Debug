// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_1408C2CC0;
struct Object_1415B6640;
struct Object_1415D8460_1;
struct Object_141614940;
struct Object_143EF5D40;
struct Widget;
struct Object_143EF57C0;
struct Object_143EF57C0_1;
struct Object_143EF57C0_2;
struct Object_143EF57C0_3;
struct Object_143EF57C0_4;
struct Object_143EF57C0_5;
struct Object_143EF57C0_6;
struct Object_143EF57C0_7;
struct Object_143EF57C0_8;
struct Object_143EF57C0_9;
struct Object_143EF57C0_10;
struct Object_143EF57C0_11;
struct Object_143EF57C0_11;
struct Object_143EF57C0_13;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143EF57C0
{
    char _unk0x00[0x840];
    void* p840;                         // 0x840
    char _unk0x848[0x8];
    void* p850;                         // 0x850
    void* p858;                         // 0x858
    void* p860;                         // 0x860
};
struct Object_143EF57C0_1
{
    void* _unk0x00[2];
};
struct Object_143EF57C0_2
{
    char _unk0x00[0x30];
    unsigned short n30;                 // 0x30
    unsigned short n32;                 // 0x32
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB7];
    unsigned char n138;                 // 0x138
    char _unk0x139[0xA7];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_143EF57C0_3
{
    long long _unk0x00[5];
};
struct Object_143EF57C0_4
{
    void* _unk0x00[2];
};
struct Object_143EF57C0_5
{
    long long _unk0x00[5];
};
struct Object_143EF57C0_6
{
    long long _unk0x00[5];
};
struct Object_143EF57C0_7
{
    void* _unk0x00[2];
};
struct Object_143EF57C0_8
{
    long long _unk0x00[24];
};
struct Object_143EF57C0_9
{
    long long _unk0x00[6];
};
struct Object_143EF57C0_10
{
    long long _unk0x00[24];
};
struct Object_143EF57C0_11
{
    void* _unk0x00[3];
};
struct Object_143EF57C0_13
{
    long long _unk0x00[5];
};

extern char g_00000001489B762B[];   // 0x00000001489B762B
extern char g_00000001489B762C[];   // 0x00000001489B762C
extern char g_00000001489B76B4[];   // 0x00000001489B76B4
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void sub_0000000140366EE0_FreeBuffer(Buffer&);   // 0x0000000140366EE0
// iblis: differs another function here has the name and the same parameters
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* EmbeddedString155(void*, void*);   // 0x000000014052EE20
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_00000001408A5820(void*, void*);   // 0x00000001408A5820
void* sub_00000001408C2CC0(Object_1408C2CC0*, void*);   // 0x00000001408C2CC0
bool sub_0000000140A5EFD0(void*, void*);   // 0x0000000140A5EFD0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_000000014102C6F0(void*);   // 0x000000014102C6F0
void* sub_00000001415B6640(Object_1415B6640*);   // 0x00000001415B6640
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940
void* sub_0000000143701850(void*, void*, void*, void*);   // 0x0000000143701850
void* sub_0000000143EF5D40(Object_143EF5D40*, void*, void*, unsigned char, Object_143EF57C0_11);   // 0x0000000143EF5D40
// iblis: differs the records it takes are written out in this unit
void* sub_0000000143EF6B70(void*, void*, void*);   // 0x0000000143EF6B70

// 0x0000000143EF57C0
void sub_0000000143EF57C0(Object_143EF57C0* pArg1, Object_143EF57C0_2* pArg2)
{
    void* pLocal1 = pArg1->p850;
    Object_143EF57C0_1 tLocal2;
    from_c_str((Object_140384160*)(&tLocal2), sub_00000001404D02D0(sub_0000000140F44550(pArg2->n30)));
    sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal2);
    if (pArg1->p858)
    {
        char aLocal3[200];
        __stosb((unsigned char*)aLocal3, 0, 200);
        Object_143EF57C0_3 tLocal4;
        InlineString16(&tLocal4);
        if (sub_0000000140A5EFD0(&pArg2->n78, g_00000001489B76B4))
        {
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        else
        {
            void* pLocal5;
            sub_0000000143EF6B70(&pLocal5, &pArg2->n78, 0);
            void* pLocal6;
            sub_00000001408A5820(&pLocal6, &pLocal5);
            void* pLocal7 = sub_000000014102C6F0(&pLocal6);
            sub_0000000143701850(aLocal3, (void*)200, StrGetStringByKey(Object_140384160((void*)"ChronicleEntryFoundTimestampFormat")), pLocal7);
        }
        Format(&tLocal4, StrGetStringByKey(Object_140384160((void*)"ChronicleEntryFoundTimestampText")), aLocal3);
        void* pLocal8 = pArg1->p858;
        Object_143EF57C0_4 tLocal9;
        from_c_str((Object_140384160*)(&tLocal9), c_str(&tLocal4));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal9);
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
    if (pArg1->p860)
    {
        Object_143EF57C0_5 tLocal10;
        InlineString16(&tLocal10);
        if (!pArg2->n32)
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal10), g_00000001489B762B);
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        else
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal10), sub_0000000140F44550(pArg2->n32));
        }
        Object_143EF57C0_6 tLocal11;
        InlineString16(&tLocal11);
        void* pLocal12 = c_str(&tLocal10);
        void* pLocal13 = StrGetStringByKey(Object_140384160((void*)"ChronicleEntryDroppedBy"));
        Format(&tLocal11, pLocal13, pLocal12);
        void* pLocal14 = pArg1->p860;
        Object_143EF57C0_7 tLocal15;
        from_c_str((Object_140384160*)(&tLocal15), c_str(&tLocal11));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal15);
        FreeBuffer(*(Buffer*)(&tLocal11));
        FreeBuffer(*(Buffer*)(&tLocal10));
    }
    if (pArg1->p840)
    {
        Object_143EF57C0_8 tLocal16;
        EmbeddedString155(&tLocal16, &pArg2->n80);
        if (sub_00000001403975D0(&tLocal16))
        {
            void* pLocal17 = sub_00000001415B6640((Object_1415B6640*)pArg1);
            void* pLocal18 = FindTile_140496060((Widget*)pLocal17, "ChronicleRunewordAtlas");
            if (pLocal18)
            {
                unsigned char nLocal20;
                void* pLocal19 = Allocator_143E5C680(&nLocal20);
                Object_143EF57C0_9 tLocal22;
                void* pLocal21 = sub_000000014033DF70(sub_00000001408C2CC0((Object_1408C2CC0*)pLocal18, &tLocal22));
                Object_143EF57C0_10 tLocal23;
                MoveFrom(&tLocal16, sub_0000000140354F20(&tLocal23, pLocal21, pLocal19));
                sub_0000000140366EE0_FreeBuffer(*(Buffer*)(&tLocal23));
                FreeBuffer(*(Buffer*)(&tLocal22));
            }
        }
        if (!sub_00000001403975D0(&tLocal16))
        {
            sub_0000000143EF5D40((Object_143EF5D40*)pArg1, &tLocal16, &pArg2->n138, pArg2->n1E0, *(Object_143EF57C0_11*)(&pArg2->n38));
        }
        sub_0000000140366EE0_FreeBuffer(*(Buffer*)(&tLocal16));
    }
    if (pArg2->n1E0)
    {
        sub_0000000141614940((Object_141614940*)pArg1, &pArg2->n50);
        return;
    }
    unsigned char nLocal26;
    Object_143EF57C0_13 tLocal25;
    String_143E5C680(&tLocal25, g_00000001489B762C, (unsigned long long)Allocator_143E5C680(&nLocal26));
    sub_0000000141614940((Object_141614940*)pArg1, &tLocal25);
    FreeBuffer(*(Buffer*)(&tLocal25));
}
