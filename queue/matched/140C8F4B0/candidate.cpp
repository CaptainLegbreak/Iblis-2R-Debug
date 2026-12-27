// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc;
struct Object_140C8F4B0_1;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140C8F4B0_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
ROOM* sub_000000014090BF60(unsigned char, void*, int, int, void*, void*, int);   // 0x000000014090BF60
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_0000000140C837D0(D2ClientStrc*);   // 0x0000000140C837D0
// iblis: differs the types here are placeholders, and the code is the same
void LEVEL_ChangeAct(void*, void*, int, int);   // 0x0000000140C8EFB0
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D7E2E0(void*, void*, int, int);   // 0x0000000140D7E2E0

// 0x0000000140C8F4B0
void LEVEL_WarpUnit(D2GameStrc* ptGame, void* pArg2, int nArg3, int nArg4)
{
#line 512 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    unsigned char nLocal1 = sub_00000001409A5C40(ptGame->gameVersion, nArg3);
    void* hClient = UnitGetClient((UNIT*)pArg2);
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    int nLocal3 = 0;
    void* pLocal4 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal4)
    {
        nLocal3 = RoomGetLevelID(pLocal4);
    }
    if (nLocal1 != sub_0000000140C837D0((D2ClientStrc*)hClient))
    {
        sub_0000000140D7E2E0(ptGame, pArg2, nLocal3, nArg3);
        LEVEL_ChangeAct(ptGame, hClient, nArg3, nArg4);
        return;
    }
    int nLocal7;
    int nLocal6;
    void* pLocal5 = sub_000000014090BF60(ptGame->gameVersion, ((Object_140C8F4B0_1*)((Class_140BA3D00*)(&ptGame->n190))->operator[]((void*)(unsigned long long)(unsigned int)nLocal1))->p00, nArg3, nArg4, &nLocal6, &nLocal7, GetCachedSizeX((UNIT*)pArg2));
    if (!pLocal5)
    {
        return;
    }
    PlayerTrackMovement_ValidateMove(ptGame, pArg2, pLocal5, nLocal6, nLocal7, 0, 0);
}
