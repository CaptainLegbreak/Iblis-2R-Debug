// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct LootFilterString;
struct Object_140384160;
struct Object_14038C1A0;
struct Object_14050AF10;
struct Object_14050AF90;
struct Object_14050B130;
struct Object_14050B160;
struct Object_14050B300;
struct Object_14050BED0;
struct Object_14050CAC0;
struct Object_14069E520;
struct Object_1415A2C20;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1415B1300;
struct Object_1415D8460_1;
struct Object_1415E6490;
struct Object_1415EF2B0;
struct Object_143ED44A0_3;
struct Object_143ED85B0;
struct Object_143ED9500;
struct UNIT;
struct Object_143ED3260;
struct Object_143ED3260_1;
struct Object_143ED3260;
struct Object_143ED3260_3;
struct Object_143ED3260_4;
struct Object_143ED3260_5;
struct Object_143ED3260_6;
struct Object_143ED3260_7;
struct Object_143ED3260_8;
struct Object_143ED3260_9;
struct Object_143ED3260;
struct Object_143ED3260;
struct Object_143ED3260_12;
struct Object_143ED3260_13;
struct Object_143ED3260_14;
struct Object_143ED3260_15;
struct Object_143ED3260_16;
struct Object_143ED3260_17;
struct Object_143ED3260_18;
struct Object_143ED3260_19;
struct Object_143ED3260_20;
struct Object_143ED3260_21;
struct Object_143ED3260_22;
struct Object_143ED3260_23;
struct Object_143ED3260_24;
struct Object_143ED3260_25;
struct Object_143ED3260_26;
struct Object_143ED3260_27;
struct Object_143ED3260_28;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143ED3260
{
    long long _unk0x00[2];
};
struct Object_143ED3260_1
{
    char _unk0x00[0x1E8];
    unsigned short n1E8;                // 0x1E8
    char _unk0x1EA[0x26];
    int n210;                           // 0x210
    int n214;                           // 0x214
    unsigned char n218;                 // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                 // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x1F];
    unsigned char n268;                 // 0x268
};
struct Object_143ED3260_3
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143ED3260_4
{
    long long _unk0x00[5];
};
struct Object_143ED3260_5
{
    long long _unk0x00[5];
};
struct Object_143ED3260_6
{
    void* _unk0x00[2];
};
struct Object_143ED3260_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143ED3260_8
{
    void* _unk0x00[2];
};
struct Object_143ED3260_9
{
    void* _unk0x00[2];
};
struct Object_143ED3260_12
{
    long long _unk0x00[5];
};
struct Object_143ED3260_13
{
    void* _unk0x00[4];
};
struct Object_143ED3260_14
{
    void* p00;                          // 0x00
};
struct Object_143ED3260_15
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143ED3260_16
{
    long long _unk0x00[5];
};
struct Object_143ED3260_17
{
    long long _unk0x00[5];
};
struct Object_143ED3260_18
{
    void* _unk0x00[2];
};
struct Object_143ED3260_19
{
    void* _unk0x00[2];
};
struct Object_143ED3260_20
{
    void* _unk0x00[2];
};
struct Object_143ED3260_21
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143ED3260_22
{
    long long _unk0x00[5];
};
struct Object_143ED3260_23
{
    long long _unk0x00[32];
};
struct Object_143ED3260_24
{
    void* _unk0x00[2];
};
struct Object_143ED3260_25
{
    void* _unk0x00[2];
};
struct Object_143ED3260_26
{
    long long _unk0x00[5];
};
struct Object_143ED3260_27
{
    long long _unk0x00[5];
};
struct Object_143ED3260_28
{
    void* _unk0x00[2];
};
struct Interface_143ED3260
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
struct Interface_143ED3260_1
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
struct Interface_143ED3260_2
{
    virtual void vf0();
    virtual void vf1();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140367000(void*);   // 0x0000000140367000
// iblis: differs the result is used here
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
void* sub_000000014050AF10(Object_14050AF10*);   // 0x000000014050AF10
void* sub_000000014050AF90(Object_14050AF90*);   // 0x000000014050AF90
int sub_000000014050B130(Object_14050B130*);   // 0x000000014050B130
int sub_000000014050B160(Object_14050B160*);   // 0x000000014050B160
unsigned short sub_000000014050B300(Object_14050B300*);   // 0x000000014050B300
int sub_000000014050BED0(Object_14050BED0*);   // 0x000000014050BED0
int sub_000000014050CAC0(Object_14050CAC0*);   // 0x000000014050CAC0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_000000014072C340(void*, void*);   // 0x000000014072C340
void* sub_0000000140861990(void*, int);   // 0x0000000140861990
int sub_00000001408DC000(void*);   // 0x00000001408DC000
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
int sub_0000000140F7B5A0(void*, void*, int, void*);   // 0x0000000140F7B5A0
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001415D8780(void*, void*, void*);   // 0x00000001415D8780
void* Object_1415E8B70(Object_1415E6490*, void*, void*);   // 0x00000001415E6490
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
Object_143ED3260 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it hands back a struct
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void sub_0000000143ED44A0(Object_143ED44A0_3*, void*, void*, unsigned char);   // 0x0000000143ED44A0
void* sub_0000000143ED85B0(Object_143ED85B0*, void*, void*, void*);   // 0x0000000143ED85B0
void* sub_0000000143ED8F80(void*, void*);   // 0x0000000143ED8F80
void* sub_0000000143ED9500(Object_143ED9500*);   // 0x0000000143ED9500
void* sub_0000000143ED9980(void*, void*);   // 0x0000000143ED9980

// 0x0000000143ED3260
void sub_0000000143ED3260(Object_143ED3260_1* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    Object_143ED3260 tLocal2;
    tLocal2 = *(Object_143ED3260*)(&pArg1->n248);
    unsigned short nLocal3 = sub_000000014050B300((Object_14050B300*)pArg3);
    unsigned char nLocal4 = sub_000000014050CAC0((Object_14050CAC0*)pArg3) ? true : false;
    bool nLocal5 = nLocal3 != 0xFFFF;
    bool nLocal6 = nLocal5 && pArg1->n1E8 == nLocal3;
    void* partyText = sub_00000001406994F0(pArg2, (void*)"PartyInfoText");
#line 609 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(partyText, "partyText", "Missing party info textbox in party panel");
    void* pLocal8 = sub_00000001406994F0(pArg2, (void*)"LocationText");
    ((Interface_143ED3260*)partyText)->vf10((unsigned char)nLocal5);
    ((Interface_143ED3260*)partyText)->vf9((unsigned char)nLocal5);
    if (pLocal8)
    {
        ((Interface_143ED3260_1*)pLocal8)->vf9((unsigned char)nLocal6);
        ((Interface_143ED3260_1*)pLocal8)->vf10((unsigned char)nLocal6);
    }
    unsigned char nLocal9 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_143ED3260_3*)GetGlobalInitParams())->n9CF;
    if (nLocal5)
    {
        if (pArg1->n1E8 == nLocal3)
        {
            nLocal1 = 2;
            tLocal2 = *(Object_143ED3260*)(&pArg1->n228);
            Object_143ED3260_4 tLocal10;
            InlineString16(&tLocal10);
            int nLocal11 = sub_000000014050BED0((Object_14050BED0*)pArg3);
            if (nLocal11)
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal10), sub_0000000140403860(nLocal9, nLocal11));
            }
            unsigned char nLocal13;
            void* pLocal12 = Allocator_143E5C680(&nLocal13);
            void* pLocal14 = StrGetStringByKey(Object_140384160((void*)"Yourparty"));
            Object_143ED3260_5 tLocal15;
            String_143E5C680(&tLocal15, pLocal14, (unsigned long long)pLocal12);
            if (pLocal8)
            {
                Object_143ED3260_6 tLocal16;
                from_c_str((Object_140384160*)(&tLocal16), c_str(&tLocal10));
                sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal16);
                *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)pLocal8))->n08) = sub_00000001416D5F80(nLocal1, 5);
            }
            else
            {
                sub_00000001403FEA90(&tLocal15, StrGetStringByKey(Object_140384160((void*)"newline")));
                sub_000000014038C1A0(&tLocal15, (Object_14038C1A0*)(&tLocal10));
            }
            Object_143ED3260_8 tLocal17;
            ((sub_00000001403C03E0_Pair*)(&tLocal15))->Make(&tLocal17);
            sub_00000001415D8460((Object_1415D8460_1*)partyText, &tLocal17);
            FreeBuffer(*(Buffer*)(&tLocal15));
            FreeBuffer(*(Buffer*)(&tLocal10));
        }
        else
        {
            Object_143ED3260_9 tLocal18;
            from_c_str((Object_140384160*)(&tLocal18), StrGetStringByKey(Object_140384160((void*)"Inparty")));
            sub_00000001415D8460((Object_1415D8460_1*)partyText, &tLocal18);
            nLocal1 = 8;
            tLocal2 = *(Object_143ED3260*)(&pArg1->n238);
        }
        void* pLocal20;
        if (GetRenderingToHD())
        {
            Object_143ED3260 tLocal19;
            tLocal19 = tLocal2;
            pLocal20 = &tLocal19;
        }
        else
        {
            Object_143ED3260 tLocal21 = sub_00000001416D5F80(nLocal1, 5);
            pLocal20 = &tLocal21;
        }
        void* pLocal22 = pLocal20;
        *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)partyText))->n08) = *(Object_143ED3260*)pLocal22;
    }
    if (nLocal4)
    {
        nLocal1 = 1;
        tLocal2 = *(Object_143ED3260*)(&pArg1->n218);
    }
    unsigned char nLocal24;
    void* pLocal23 = Allocator_143E5C680(&nLocal24);
    void* pLocal25 = sub_000000014050AF90((Object_14050AF90*)pArg3);
    Object_143ED3260_12 tLocal26;
    String_143E5C680(&tLocal26, pLocal25, (unsigned long long)pLocal23);
    void* pLocal27 = sub_0000000140336690() ? c_str(&tLocal26) : sub_000000014050AF10((Object_14050AF10*)pArg3);
    int nLocal28 = sub_00000001415A2C20((Object_1415A2C20*)sub_000000014159DDA0(pArg2));
    void* pLocal29 = &pArg1->n268;
    if (sub_0000000143ED9980(pLocal29, &nLocal28) < (void*)1)
    {
        void* pLocal30 = &pArg1->n268;
        void* pLocal31 = sub_0000000140367000((void*)1368);
        void* pLocal32 = pLocal31 ? Object_1415E8B70((Object_1415E6490*)pLocal31, (void*)"Tooltip", pArg2) : 0;
        Object_143ED3260_13 tLocal33;
        sub_0000000143ED85B0((Object_143ED85B0*)pLocal30, &tLocal33, &nLocal28, &pLocal32);
        void* pLocal34 = &pArg1->n268;
        void* pLocal35 = ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal34, &nLocal28))->p00;
        ((Interface_143ED3260_2*)pLocal35)->vf1();
        void* pLocal36 = &pArg1->n268;
        sub_00000001415B1300((Object_1415B1300*)pArg2, ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal36, &nLocal28))->p00);
    }
    void* pLocal37 = sub_00000001406994F0(pArg2, (void*)"PlayerNameAndClass");
    if (pLocal37)
    {
        Object_143ED3260_15 tLocal38;
        tLocal38.n00 = nLocal5 ? pArg1->n210 : pArg1->n214;
        tLocal38.n04 = sub_00000001408DC000(pLocal37);
        sub_00000001415B0B50(pLocal37, &tLocal38);
        Object_143ED3260_16 tLocal39;
        sub_00000001415D8780(pLocal37, &tLocal39, pLocal27);
        sub_00000001403FEA90(&tLocal39, StrGetStringByKey(Object_140384160((void*)"newline")));
        Object_143ED3260_17 tLocal40;
        sub_000000014038C1A0(&tLocal39, (Object_14038C1A0*)sub_0000000140861990(&tLocal40, sub_000000014050B160((Object_14050B160*)pArg3)));
        FreeBuffer(*(Buffer*)(&tLocal40));
        Object_143ED3260_18 tLocal41;
        ((sub_00000001403C03E0_Pair*)(&tLocal39))->Make(&tLocal41);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal37, &tLocal41);
        *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)pLocal37))->n08) = sub_00000001416D5F80(nLocal1, 5);
        if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal37) || !sub_0000000140336690())
        {
            void* pLocal42 = &pArg1->n268;
            void* pLocal43 = ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal42, &nLocal28))->p00;
            sub_000000014072C340(pLocal43, &tLocal26);
            void* pLocal44 = &pArg1->n268;
            void* pLocal45 = ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal44, &nLocal28))->p00;
            Object_143ED3260_19 tLocal47;
            void* pLocal46 = GetRect((Object_1415B0990*)pLocal37, (Object_1415B0990_2*)(&tLocal47));
            sub_00000001415B0A30((Object_1415B0A30*)pLocal45, pLocal46);
        }
        FreeBuffer(*(Buffer*)(&tLocal39));
    }
    else
    {
        void* pLocal48 = sub_00000001406994F0(pArg2, (void*)"PlayerName");
        void* pLocal49 = sub_00000001406994F0(pArg2, (void*)"PlayerInfo");
        if (pLocal48 && pLocal49)
        {
            Object_143ED3260_20 tLocal50;
            from_c_str((Object_140384160*)(&tLocal50), pLocal27);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal48, &tLocal50);
            if (sub_0000000140336690())
            {
                *(Object_143ED3260*)(&((Object_143ED3260_21*)sub_0000000143ED9500((Object_143ED9500*)pLocal48))->n08) = tLocal2;
            }
            *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)pLocal48))->n08) = tLocal2;
            Object_143ED3260_22 tLocal52;
            void* pLocal51 = c_str(sub_0000000140861990(&tLocal52, sub_000000014050B160((Object_14050B160*)pArg3)));
            int nLocal53 = sub_000000014050B130((Object_14050B130*)pArg3);
            void* pLocal54 = StrGetStringByKey(Object_140384160((void*)"LevelAndClassDescription"));
            Object_143ED3260_23 tLocal55;
            sub_0000000140F7B5A0(&tLocal55, pLocal54, nLocal53, pLocal51);
            FreeBuffer(*(Buffer*)(&tLocal52));
            Object_143ED3260_24 tLocal56;
            from_c_str((Object_140384160*)(&tLocal56), &tLocal55);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal49, &tLocal56);
            *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)pLocal49))->n08) = tLocal2;
            if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal48) || !sub_0000000140336690())
            {
                void* pLocal57 = &pArg1->n268;
                void* pLocal58 = ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal57, &nLocal28))->p00;
                sub_000000014072C340(pLocal58, &tLocal26);
                void* pLocal59 = &pArg1->n268;
                void* pLocal60 = ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal59, &nLocal28))->p00;
                Object_143ED3260_25 tLocal62;
                void* pLocal61 = GetRect((Object_1415B0990*)pLocal48, (Object_1415B0990_2*)(&tLocal62));
                sub_00000001415B0A30((Object_1415B0A30*)pLocal60, pLocal61);
            }
        }
    }
    void* pLocal63 = sub_00000001406994F0(pArg2, (void*)"LevelInfoText");
    if (pLocal63)
    {
        unsigned char nLocal65;
        void* pLocal64 = Allocator_143E5C680(&nLocal65);
        void* pLocal66 = StrGetStringByKey(Object_140384160((void*)"Level"));
        Object_143ED3260_26 tLocal67;
        String_143E5C680(&tLocal67, pLocal66, (unsigned long long)pLocal64);
        sub_00000001403FEA90(&tLocal67, StrGetStringByKey(Object_140384160((void*)"colon")));
        sub_00000001403FEA90(&tLocal67, StrGetStringByKey(Object_140384160((void*)"space")));
        Object_143ED3260_27 tLocal68;
        sub_000000014038C1A0(&tLocal67, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal68, sub_000000014050B130((Object_14050B130*)pArg3)));
        FreeBuffer(*(Buffer*)(&tLocal68));
        Object_143ED3260_28 tLocal69;
        ((sub_00000001403C03E0_Pair*)(&tLocal67))->Make(&tLocal69);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal63, &tLocal69);
        *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)pLocal63))->n08) = sub_00000001416D5F80(nLocal1, 5);
        FreeBuffer(*(Buffer*)(&tLocal67));
    }
    sub_0000000143ED44A0((Object_143ED44A0_3*)pArg1, pArg2, pArg3, (unsigned char)nLocal5);
    FreeBuffer(*(Buffer*)(&tLocal26));
}
