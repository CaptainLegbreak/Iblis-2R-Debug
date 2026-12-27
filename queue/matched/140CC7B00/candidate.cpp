// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2HoverTextStrc;
struct Game;
struct Object_1409F3B40;
struct UNIT;
struct Unit;
struct Object_140CC7B00;
struct Object_140CC7B00_1;
struct Object_140CC7B00_2;
struct D2GameStrc;
struct Object_140CC7B00_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
};
#pragma pack(push, 1)
struct Object_140CC7B00
{
    Object_140CC7B00() = default; Object_140CC7B00(int);
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
    Object_140CC7B00_1 a08[8];
};
#pragma pack(pop)
struct Object_140CC7B00_2
{
    long long _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void sub_00000001409F3B40(Object_1409F3B40*, void*);   // 0x00000001409F3B40
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F48D0(void*, int);   // 0x00000001409F48D0
void* sub_0000000140B19280(void*, int);   // 0x0000000140B19280
void sub_0000000140B19370(void*);   // 0x0000000140B19370
int sub_0000000140B193E0(D2HoverTextStrc*);   // 0x0000000140B193E0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_PACKETS_SendPacket0x27(void*, void*);   // 0x0000000140C787E0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140CC7B00
void sub_0000000140CC7B00(D2GameStrc* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, int nArg5)
{
    if (nArg4 <= 0 || nArg4 > 0xFFFF)
    {
#line 773 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
        D2_ASSERT_TEXT(nArg4 > 0 && nArg4 <= 0xFFFF, "(wStringId > 0) && (wStringId <= 0xffff)");
        return;
    }
    if (nArg5)
    {
        void* pLocal1 = UnitGetClient((UNIT*)pArg3);
        Object_140CC7B00 tLocal2;
        memset(&tLocal2.n06, 0, 34);
        tLocal2.n00 = 39;
        tLocal2.n02 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 785);
        tLocal2.n01 = 1;
        tLocal2.a08[0].n00 = 3;
        tLocal2.a08[0].n02 = nArg4;
        tLocal2.n06 = 1;
        D2GAME_PACKETS_SendPacket0x27(pLocal1, &tLocal2);
        return;
    }
    Object_140CC7B00_2 tLocal3;
    sub_0000000140367BA0(&tLocal3, (void*)"%d", nArg4);
    void* pLocal4 = UNITS_GetHoverText((UNIT*)pArg2);
    if (pLocal4)
    {
        sub_0000000140B19370(pLocal4);
    }
    pLocal4 = sub_0000000140B19280(&tLocal3, pArg1->nFrame);
    if (pLocal4)
    {
        sub_00000001409F3B40((Object_1409F3B40*)pArg2, pLocal4);
        sub_00000001409F48D0(pArg2, 1);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 6, sub_0000000140B193E0((D2HoverTextStrc*)pLocal4), 0, 0, 0);
    }
}
