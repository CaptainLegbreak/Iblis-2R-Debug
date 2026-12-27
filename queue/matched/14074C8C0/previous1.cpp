// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_1406999A0;
struct Object_140699A10;
struct Object_1406A3D20;
struct Object_1406B4580;
struct Object_1406B46A0;
struct Object_1406B4850;
struct Object_14072C250;
struct Object_14072C270;
struct Object_14074DF10;
struct Object_1407508C0;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_1409F4B40;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_14074C8C0;
struct Object_14074C8C0_1;
struct Object_14074C8C0_1;
struct Object_14074C8C0_3;
struct Object_14074C8C0_4;
struct Object_14074C8C0_5;
struct Object_14074C8C0_6;
struct Object_14074C8C0_7;
struct Object_14074C8C0_8;
struct Object_14074C8C0_9;
struct Object_14074C8C0_10;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14074C8C0
{
    void* _unk0x00[2];
};
struct Object_14074C8C0_1
{
    Object_14074C8C0_1() = default;
    Object_14074C8C0_1(int, int, int);
    void* _unk0x00[2];
};
struct Object_14074C8C0_3
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14074C8C0_4
{
    long long _unk0x00[5];
};
struct Object_14074C8C0_5
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_14074C8C0_6
{
    void* _unk0x00[2];
};
struct Object_14074C8C0_7
{
    long long _unk0x00[5];
};
struct Object_14074C8C0_8
{
    long long _unk0x00[5];
};
struct Object_14074C8C0_9
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
};
struct Object_14074C8C0_10
{
    long long _unk0x00[5];
};

struct Class_14069E3F0
{
    Object_14074C8C0_1 sub_000000014069E3F0();   // 0x000000014069E3F0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
extern char g_0000000145C89485[];   // 0x0000000145C89485
extern char g_0000000145C89486[];   // 0x0000000145C89486
extern unsigned char g_0000000145C8948F;   // 0x0000000145C8948F
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140699590(void*);   // 0x0000000140699590
void* sub_00000001406995F0(void*, unsigned char);   // 0x00000001406995F0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_00000001406999A0(Object_1406999A0*);   // 0x00000001406999A0
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A2E70(char(&)[0x14], char const*, ...);   // 0x00000001406A2E70
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void sub_00000001406B4580(Object_1406B4580*, int);   // 0x00000001406B4580
void sub_00000001406B46A0(Object_1406B46A0*, void*, void*, void*);   // 0x00000001406B46A0
void sub_00000001406B4850(Object_1406B4850*);   // 0x00000001406B4850
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void* sub_000000014072C250(Object_14072C250*);   // 0x000000014072C250
void sub_000000014072C270(Object_14072C270*, unsigned char);   // 0x000000014072C270
void sub_000000014074DF10(Object_14074DF10*);   // 0x000000014074DF10
void sub_000000014074F240(void*, int);   // 0x000000014074F240
void* sub_000000014074F3D0(void*);   // 0x000000014074F3D0
int sub_000000014074F4F0(void*);   // 0x000000014074F4F0
void sub_00000001407506E0(void*, void*);   // 0x00000001407506E0
void sub_00000001407508C0(Object_1407508C0*, void*);   // 0x00000001407508C0
void* sub_000000014088DC80(Object_14088DC80_2*, Object_14088DC80_3*);   // 0x000000014088DC80
void sub_00000001408AF330(void*, UNIT*, unsigned char);   // 0x00000001408AF330
void* sub_00000001408AF540(void*, UNIT*, void*, UNIT*);   // 0x00000001408AF540
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_000000014158FB40(void*, Object_14074C8C0_1, void*, void*);   // 0x000000014158FB40
// iblis: differs a struct is passed by value
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x000000014074C8C0
void sub_000000014074C8C0(Object_14074C8C0_9* pArg1)
{
    void* pLocal1 = sub_000000014072BAE0(pArg1, (void*)"grid");
    void* pLocal2 = sub_00000001406A2CF0(pArg1, (void*)"tabs");
    if (pLocal2)
    {
        if (pLocal1)
        {
            sub_000000014072C270((Object_14072C270*)pLocal1, (unsigned char)sub_00000001406A3D20((Object_1406A3D20*)pLocal2));
        }
        void* pLocal3 = UISystem::GetPropertyStore();
        if (sub_000000014040C970(pLocal3, (void*)0x6EC266C97AC2A9D4ULL))
        {
            sub_000000014074F240(pArg1, sub_00000001406A3D20((Object_1406A3D20*)pLocal2));
            void* pLocal4 = UISystem::GetPropertyStore();
            sub_000000014055F4C0(pLocal4, (void*)0x6EC266C97AC2A9D4ULL);
        }
    }
    void* pLocal5 = sub_00000001406994F0(pArg1, (void*)"gold_amount");
    if (pLocal5)
    {
        int nLocal6 = StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 15, 0);
        char aLocal7[24];
        sub_00000001406A2E70(*(char(*)[0x14])aLocal7, "%u", nLocal6);
        Object_14074C8C0 tLocal8;
        from_c_str((Object_140384160*)(&tLocal8), aLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal8);
    }
    void* pLocal9 = sub_000000014072BAA0(pArg1, (void*)"StashWidget");
    if (pLocal9 && (sub_00000001415E72B0(pLocal9) || sub_00000001415E72F0((D2UIWidgetStrc*)pLocal9)))
    {
        Object_14074C8C0_1 tLocal10;
        tLocal10 = ((Class_14069E3F0*)pLocal9)->sub_000000014069E3F0();
        void* pLocal11 = StrGetStringByKey(Object_140384160((void*)"stash"));
        sub_000000014158FB40(pLocal11, tLocal10, g_000000014ABD0140, g_0000000145C89485);
    }
    void* pLocal12;
    sub_00000001407506E0(&pLocal12, pArg1);
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_buy");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_sell");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_repair");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_repair_all");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_refresh");
    void* pLocal13 = sub_000000014074F3D0(pArg1);
    unsigned char nLocal14 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14074C8C0_3*)GetGlobalInitParams())->n9CF;
    if (pLocal13)
    {
        void* pLocal15 = sub_0000000140699470(pArg1, (void*)"button_repair_all");
        if (pLocal15)
        {
            Object_14074C8C0_4 tLocal16;
            InlineString16(&tLocal16);
            int nLocal17 = sub_000000014074F4F0(pArg1);
            void* pLocal18 = sub_0000000140F44550(0x276F);
            Format(&tLocal16, pLocal18, nLocal17);
            sub_0000000140699A10((Object_140699A10*)pLocal15, &tLocal16);
            FreeBuffer(*(Buffer*)(&tLocal16));
        }
        Object_14074C8C0_5* pLocal19 = (Object_14074C8C0_5*)sub_00000001403A85A0(nLocal14, UnitGetClassEx((UNIT*)pLocal13, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 119));
        void* pLocal20 = pLocal19 ? (void*)sub_0000000140F44550(pLocal19->n36) : (void*)g_0000000145C89486;
        void* pLocal21 = sub_00000001406994F0(pArg1, (void*)"title");
        if (pLocal21)
        {
            Object_14074C8C0_6 tLocal22;
            from_c_str((Object_140384160*)(&tLocal22), pLocal20);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal21, &tLocal22);
        }
        if (sub_0000000140336790())
        {
            void* pLocal23 = sub_0000000140699590((void*)"ControllerOverlay");
            if (pLocal23)
            {
                sub_00000001406999A0((Object_1406999A0*)pLocal23);
                sub_00000001406B4850((Object_1406B4850*)pLocal23);
                void* pLocal25;
                void* pLocal24 = &pLocal25;
                void* pLocal26 = sub_00000001406995F0(pLocal24, g_0000000145C8948F);
                Object_14074C8C0_7 tLocal27;
                unsigned char nLocal28;
                String_143E5C680(&tLocal27, pLocal20, (unsigned long long)Allocator_143E5C680(&nLocal28));
                unsigned char nLocal30;
                void* pLocal29 = Allocator_143E5C680(&nLocal30);
                void* pLocal31 = sub_0000000140699950(pArg1);
                Object_14074C8C0_8 tLocal32;
                String_143E5C680(&tLocal32, pLocal31, (unsigned long long)pLocal29);
                sub_00000001406B46A0((Object_1406B46A0*)pLocal23, &tLocal32, &tLocal27, pLocal26);
                FreeBuffer(*(Buffer*)(&tLocal32));
                FreeBuffer(*(Buffer*)(&tLocal27));
                sub_00000001406B4580((Object_1406B4580*)pLocal23, 1);
            }
        }
    }
    if (sub_0000000140336790())
    {
        sub_000000014074DF10((Object_14074DF10*)pArg1);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    if (pLocal1 && pLocal13)
    {
        if (pArg1->n168 == 2)
        {
            void* pLocal33 = sub_000000014088DC80((Object_14088DC80_2*)pLocal1, 0);
            void* pLocal34 = UNITS_GetInventory((Object_1409F4B40*)pLocal13, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 152);
            void* pLocal35 = sub_000000014039CEC0(sub_0000000140367E00());
            Object_14074C8C0_10 tLocal37;
            void* pLocal36 = sub_00000001408AF540(&tLocal37, (UNIT*)pLocal35, pLocal34, (UNIT*)pLocal33);
            String_000000014005D040(sub_000000014072C250((Object_14072C250*)pLocal1), pLocal36);
            FreeBuffer(*(Buffer*)(&tLocal37));
        }
        void* pLocal38 = sub_000000014088DC80((Object_14088DC80_2*)pLocal1, 0);
        void* pLocal39 = sub_000000014072C250((Object_14072C250*)pLocal1);
        sub_00000001408AF330(pLocal39, (UNIT*)pLocal38, 0);
    }
}
