// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Buffer;
struct Object_0000000140755B80;
struct Object_140356B90;
struct Object_140384120_1;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14038FF10;
struct Object_1407BC9C0;
struct Object_1408AF240;
struct Object_140F518D0;
struct Object_140F86460;
struct Object_1415B16D0;
struct Object_1415E7330;
struct Object_14168CA60_1;
struct Object_1416C63D0;
struct Object_1416C8CB0_1;
struct Object_1416C8E60;
struct Object_1416C8E60_1;
struct Object_1416C8E60_2;
struct Object_1416C8E60_3;
struct Object_1416C8E60_4;
struct Object_1416C8E60_5;
struct Object_143C678E0;
struct Object_143C67900;
struct Object_143C67A40;
struct Widget;
struct Object_1416C8E60_5
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1416C8E60_4
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1416C8E60_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1416C8E60_2
{
    char _unk0x00;
};
struct Object_1416C8E60_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1416C8E60
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_140384160
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140385CB0
{
    char _unk0x00[0x120];
};
struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x87];
    unsigned char n110;                     // 0x110
};
struct Object_1415B16D0
{
    char _unk0x00[0x178];
    Object_1407BC9C0* p178;                 // 0x178
    char _unk0x180[0x8];
    void* p188;                             // 0x188
};
struct Object_140F518D0
{
    char _unk0x00[0x122];
    unsigned short n122;                    // 0x122
    unsigned char n124;                     // 0x124
};
struct Object_14168CA60_1
{
    void* sub_000000014168CA60(Object_140384120_1*);   // 0x000000014168CA60
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_00000001406A37C0(void*);   // 0x00000001406A37C0
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_0000000140F518D0(Object_140F518D0*);   // 0x0000000140F518D0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void* sub_000000014162A110(void*);   // 0x000000014162A110
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_00000001416938F0(void*);   // 0x00000001416938F0
void* sub_0000000141693910(void*);   // 0x0000000141693910
void* sub_00000001416C49E0(void*, void*);   // 0x00000001416C49E0
void* sub_00000001416C4A50(void*, void*);   // 0x00000001416C4A50
void* sub_00000001416C6370(void*);   // 0x00000001416C6370
void* sub_00000001416C6390(void*);   // 0x00000001416C6390
void* sub_00000001416C63D0(Object_1416C63D0*);   // 0x00000001416C63D0
void sub_00000001416C8CB0(Object_1416C8CB0_1*, int);   // 0x00000001416C8CB0
void sub_00000001416CA6E0(void*, unsigned char);   // 0x00000001416CA6E0
void* sub_00000001416CBA90(void*);   // 0x00000001416CBA90
void* sub_00000001416CBCB0(void*, void*);   // 0x00000001416CBCB0
void* sub_00000001416CBD10(void*, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x00000001416CBD10
void* sub_00000001416CC1C0(void*);   // 0x00000001416CC1C0
void sub_000000014199EE40(void*);   // 0x000000014199EE40
void sub_000000014199EF20(void*);   // 0x000000014199EF20
void sub_000000014199F0F0(int);   // 0x000000014199F0F0
void sub_0000000143C52EF0(void*);   // 0x0000000143C52EF0
void sub_0000000143C534F0(void*);   // 0x0000000143C534F0
void sub_0000000143C64BF0(void*);   // 0x0000000143C64BF0
bool sub_0000000143C678E0(Object_143C678E0*);   // 0x0000000143C678E0
bool sub_0000000143C67900(Object_143C67900*);   // 0x0000000143C67900
bool sub_0000000143C67A40(Object_143C67A40*);   // 0x0000000143C67A40

// 0x00000001416C8E60
void sub_00000001416C8E60(Object_1415B16D0* pArg1, Object_140F86460* pArg2)
{
    Object_140384160 tLocal1;
    Object_0000000140755B80* pLocal2;
    void* pLocal3;
    Object_14038FF10* pLocal4;
    void* pLocal5;
    Object_1416C8E60* pLocal6;
    void* pLocal7;
    int nLocal8;
    int nLocal9;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0xF7368F51997E9BCCULL:
        pLocal5 = *(void**)sub_00000001416CBA90(pArg2);
        if (pLocal5)
        {
            Buffer tLocal10;
            D2Value1414FAA90Strc(&tLocal10, sub_00000001408F4AF0(pLocal5));
            sub_0000000143C52EF0(&tLocal10);
            FreeBuffer(tLocal10);
        }
        break;
    case 0xD35359B528905BCULL:
        pLocal4 = (Object_14038FF10*)sub_00000001415B16D0(pArg1, (void*)"OnlineStatusDropdown");
        if (pLocal4)
        {
            bool bLocal11 = GetVisible(pLocal4);
            sub_00000001416CA6E0(pArg1, !bLocal11 ? true : false);
            if (!bLocal11 && pArg1->p178 && sub_0000000140336790())
            {
                Object_1407BC9C0* pLocal12 = pArg1->p178;
                void* pLocal13 = sub_00000001407BC9C0(pLocal12, 0);
                if (pLocal13)
                    sub_00000001415E7330((Object_1415E7330**)pLocal13);
            }
        }
        break;
    case 0x794546BC36D2273EULL:
        if (pArg1->p178)
        {
            int nLocal14 = 0;
            void* pLocal15 = sub_00000001416C63D0((Object_1416C63D0*)sub_000000014168C990());
            int nLocal16 = sub_00000001408AF240((Object_1408AF240*)pArg1->p178);
            if (nLocal16 >= 0 && (unsigned long long)(long long)nLocal16 < (unsigned long long)sub_00000001416CC1C0(pLocal15))
                nLocal14 = *(int*)sub_00000001416CBCB0(pLocal15, (void*)(long long)nLocal16);
            sub_000000014199F0F0(nLocal14);
            sub_00000001416C8CB0((Object_1416C8CB0_1*)pArg1, nLocal14);
            sub_00000001416CA6E0(pArg1, 0);
            if (pArg1->p188 && sub_0000000140336790())
                sub_00000001415E7330((Object_1415E7330**)pArg1->p188);
        }
        break;
    case 0xD5F0F50F0E7C0924ULL:
        if (sub_00000001406A37C0(&pArg2->n110))
        {
            int nLocal17 = *(int*)sub_00000001404C5B80(pArg2);
            if (!sub_0000000140336690())
                --nLocal17;
            void* pLocal18 = sub_00000001416C6390(sub_000000014168C990());
            if (nLocal17 >= 0 && (unsigned long long)(long long)nLocal17 < (unsigned long long)sub_0000000141693910(pLocal18))
            {
                void* pLocal19 = sub_00000001416C4A50(pLocal18, (void*)(long long)nLocal17);
                sub_000000014199EE40(pLocal19);
            }
        }
        break;
    case 0xE17B32873A2D79B7ULL:
        if (sub_00000001406A37C0(&pArg2->n110))
        {
            int nLocal20 = *(int*)sub_00000001404C5B80(pArg2);
            if (!sub_0000000140336690())
                --nLocal20;
            void* pLocal21 = sub_00000001416C6390(sub_000000014168C990());
            if (nLocal20 >= 0 && (unsigned long long)(long long)nLocal20 < (unsigned long long)sub_0000000141693910(pLocal21))
            {
                void* pLocal22 = sub_00000001416C4A50(pLocal21, (void*)(long long)nLocal20);
                sub_000000014199EF20(pLocal22);
            }
        }
        break;
    case 0x6FBA23DA12254E7EULL:
        nLocal9 = *(int*)sub_00000001404C5B80(pArg2);
        pLocal7 = sub_00000001416C6370(sub_000000014168C990());
        if (nLocal9 >= 0 && (unsigned long long)(long long)nLocal9 < (unsigned long long)sub_00000001416938F0(pLocal7))
        {
            Object_143C67A40* pLocal23 = (Object_143C67A40*)(&((Object_1416C8E60_1*)sub_00000001416C49E0(pLocal7, (void*)(long long)nLocal9))->n30);
            Object_140F518D0* pLocal24 = (Object_140F518D0*)sub_0000000140F53D60();
            if (pLocal24)
            {
                if (Byte(sub_0000000143C67A40(pLocal23)) != Byte(pLocal24->n124) || sub_0000000143C678E0((Object_143C678E0*)pLocal23) != sub_0000000140F518D0(pLocal24) || sub_0000000143C67900((Object_143C67900*)pLocal23) != ((pLocal24->n122 & 4) > 0 ? 1 : 0))
                {
                    Buffer tLocal25;
                    InlineString16(&tLocal25);
                    Object_1416C8E60_2 tLocal26 = {};
                    Object_140384160 tLocal27;
                    Object_140384160* pLocal28 = &tLocal27;
                    sub_000000014033D8E0(&tLocal25, StrGetStringByKey(from_c_str(pLocal28, (void*)"UnableToJoinGameTypeMismatch")));
                    sub_000000014033D8E0(&tLocal25, (void*)"\n");
                    bool bLocal29 = sub_0000000143C67900((Object_143C67900*)pLocal23);
                    bool bLocal30 = sub_0000000143C678E0((Object_143C678E0*)pLocal23);
                    bool bLocal31 = sub_0000000143C67A40(pLocal23);
                    unsigned char nLocal32;
                    void* pLocal33 = sub_0000000140335370(&nLocal32);
                    Object_140384160 tLocal34;
                    Object_140384160* pLocal35 = &tLocal34;
                    void* pLocal36 = StrGetStringByKey(from_c_str(pLocal35, (void*)"Game"));
                    Buffer tLocal37;
                    sub_00000001403353E0(&tLocal37, (void const*)pLocal36, (unsigned long long)pLocal33);
                    sub_00000001416CBD10(&tLocal26, &tLocal25, &tLocal37, bLocal31, bLocal30, bLocal29);
                    FreeBuffer(tLocal37);
                    sub_000000014033D8E0(&tLocal25, (void*)"\n");
                    unsigned char nLocal38;
                    if ((pLocal24->n122 & 4) > 0)
                        nLocal38 = 1;
                    else
                        nLocal38 = 0;
                    bool bLocal39 = sub_0000000140F518D0(pLocal24);
                    unsigned char nLocal40 = pLocal24->n124;
                    unsigned char nLocal41;
                    void* pLocal42 = sub_0000000140335370(&nLocal41);
                    Object_140384160 tLocal43;
                    Object_140384160* pLocal44 = &tLocal43;
                    void* pLocal45 = StrGetStringByKey(from_c_str(pLocal44, (void*)"minipanelchar"));
                    Buffer tLocal46;
                    sub_00000001403353E0(&tLocal46, (void const*)pLocal45, (unsigned long long)pLocal42);
                    sub_00000001416CBD10(&tLocal26, &tLocal25, &tLocal46, nLocal40, bLocal39, nLocal38);
                    FreeBuffer(tLocal46);
                    Object_140385CB0 tLocal47;
                    sub_0000000140385CB0(&tLocal47);
                    Object_140384160 tLocal48;
                    Object_140384160* pLocal49 = &tLocal48;
                    void* pLocal50 = StrGetStringByKey(from_c_str(pLocal49, (void*)"strOk"));
                    void* pLocal51 = sub_000000014033DC20(&tLocal25);
                    sub_0000000141590370(pLocal51, pLocal50, &tLocal47, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal47));
                    FreeBuffer(tLocal25);
                    return;
                }
                sub_0000000143C64BF0(sub_000000014162A110(&((Object_1416C8E60_3*)sub_00000001416C49E0(pLocal7, (void*)(long long)nLocal9))->n30));
                sub_0000000143C534F0(((Object_1416C8E60_4*)sub_00000001416C49E0(pLocal7, (void*)(long long)nLocal9))->p28);
            }
        }
        break;
    case 0xC4A7A9F6E4C32FB5ULL:
        nLocal8 = *(int*)sub_00000001404C5B80(pArg2);
        pLocal3 = sub_00000001416C6370(sub_000000014168C990());
        if (nLocal8 >= 0 && (unsigned long long)(long long)nLocal8 < (unsigned long long)sub_00000001416938F0(pLocal3))
            sub_0000000143C534F0(((Object_1416C8E60_5*)sub_00000001416C49E0(pLocal3, (void*)(long long)nLocal8))->p28);
        break;
    case 0xD1EE46B7D305505AULL:
#line 408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FriendsListPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(pArg2->sub_0000000140F86460(), "message.GetString() != nullptr", "Selected friend's display name needs to be passed through this message.");
        pLocal2 = sub_000000014168C990();
        from_c_str(&tLocal1, pArg2->sub_0000000140F86460());
        pLocal6 = (Object_1416C8E60*)((Object_14168CA60_1*)pLocal2)->sub_000000014168CA60((Object_140384120_1*)(&tLocal1));
        if (pLocal6)
            pLocal6->Slot2();
    }
    OnMessage((Widget*)pArg1, pArg2);
}
