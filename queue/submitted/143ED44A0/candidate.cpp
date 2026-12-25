// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct LootFilterString;
struct Object_140384160;
struct Object_14050B610;
struct Object_1406999D0;
struct Object_140699A10;
struct Object_1406A3D60;
struct Object_143ED9520;
struct Object_143ED9520_1;
struct Object_143ED44A0;
struct Object_143ED44A0_1;
struct Object_143ED44A0_2;
struct Object_143ED44A0_3;
struct Object_143ED44A0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143ED44A0
{
    long long _unk0x00[5];
};
struct Object_143ED44A0_1
{
    long long _unk0x00[5];
};
struct Object_143ED44A0_2
{
    char _unk0x00[0x34];
    float f34;                          // 0x34
};
struct Object_143ED44A0_3
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};
struct Object_143ED44A0_4
{
    void* _unk0x00[2];
};
struct Interface_143ED44A0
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

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
int sub_000000014050B610(Object_14050B610*);   // 0x000000014050B610
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_00000001406A3D60(Object_1406A3D60*);   // 0x00000001406A3D60
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_0000000143ED69C0(void*, void*, void*, void*);   // 0x0000000143ED69C0
void sub_0000000143ED9520(Object_143ED9520*, Object_143ED9520_1*);   // 0x0000000143ED9520

// 0x0000000143ED44A0
void sub_0000000143ED44A0(Object_143ED44A0_3* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* inviteButton = sub_0000000140699470(pArg2, (void*)"InviteButton");
#line 744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(inviteButton, "inviteButton", "Missing party invite button");
    bool nLocal2 = !nArg4;
    Object_143ED44A0 tLocal3;
    InlineString16(&tLocal3);
    Object_143ED44A0_1 tLocal4;
    InlineString16(&tLocal4);
    ((Object_143ED44A0_2*)sub_00000001406A3D60((Object_1406A3D60*)inviteButton))->f34 = 0.699999988f;
    bool nLocal5 = !GetRenderingToHD();
    switch (sub_000000014050B610((Object_14050B610*)pArg3))
    {
    case 0:
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal3), nLocal5 ? StrGetStringByKey(Object_140384160((void*)"strParty2")) : StrGetStringByKey(Object_140384160((void*)"strParty1")));
        sub_00000001403FEA90(&tLocal3, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_00000001403FEA90(&tLocal3, nLocal5 ? StrGetStringByKey(Object_140384160((void*)"strParty1")) : StrGetStringByKey(Object_140384160((void*)"strParty2")));
        sub_0000000140387B90((LootFilterString*)(&tLocal4), StrGetStringByKey(Object_140384160((void*)"Invite")));
        nLocal2 = 1;
        break;
    }
    case 2:
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal3), nLocal5 ? StrGetStringByKey(Object_140384160((void*)"strParty4")) : StrGetStringByKey(Object_140384160((void*)"strParty3")));
        sub_00000001403FEA90(&tLocal3, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_00000001403FEA90(&tLocal3, nLocal5 ? StrGetStringByKey(Object_140384160((void*)"strParty3")) : StrGetStringByKey(Object_140384160((void*)"strParty4")));
        sub_0000000140387B90((LootFilterString*)(&tLocal4), StrGetStringByKey(Object_140384160((void*)"PartyAccept")));
        nLocal2 = 1;
        break;
    }
    case 4:
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal3), nLocal5 ? StrGetStringByKey(Object_140384160((void*)"strParty6")) : StrGetStringByKey(Object_140384160((void*)"strParty5")));
        sub_00000001403FEA90(&tLocal3, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_00000001403FEA90(&tLocal3, nLocal5 ? StrGetStringByKey(Object_140384160((void*)"strParty5")) : StrGetStringByKey(Object_140384160((void*)"strParty6")));
        sub_0000000140387B90((LootFilterString*)(&tLocal4), StrGetStringByKey(Object_140384160((void*)"strCancel")));
        nLocal2 = 1;
        break;
    }
    case 1:
    {
        nLocal2 = 0;
    }
    }
    sub_0000000140699A10((Object_140699A10*)inviteButton, &tLocal3);
    void* pLocal6;
    sub_0000000143ED9520((Object_143ED9520*)inviteButton, (Object_143ED9520_1*)sub_0000000143ED69C0(pArg1, &pLocal6, pArg2, &pArg1->n180));
    Object_143ED44A0_4 tLocal7;
    ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal7);
    sub_00000001406999D0((Object_1406999D0*)inviteButton, &tLocal7);
    ((Interface_143ED44A0*)inviteButton)->vf10((unsigned char)nLocal2);
    ((Interface_143ED44A0*)inviteButton)->vf9((unsigned char)nLocal2);
    FreeBuffer(*(Buffer*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal3));
}
