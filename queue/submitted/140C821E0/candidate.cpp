// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2CoordStrc;
struct D2GameStrc;
struct D2InventoryStrc;
struct Object_140C821E0;
struct Object_140C9ED20;
struct ROOM;
struct UNIT;
struct Object_140C821E0
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    short n14;                              // 0x14
    char _unk0x16[0xA];
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x3F];
    int n1D0;                               // 0x1D0
};
struct D2ClientStrc
{
    char _unk0x00[0x4E0];
    int dwFlags;                        // 0x4E0
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the pointer types here are ours, and the code is the same
ROOM* sub_000000014090BF60(unsigned char, void*, int, int, void*, void*, int);   // 0x000000014090BF60
// iblis: differs the pointer types here are ours, and the code is the same
int sub_000000014090C590(void*);   // 0x000000014090C590
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the pointer types here are ours, and the code is the same
int sub_000000014090D370(unsigned char, unsigned char);   // 0x000000014090D370
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the pointer types here are ours, and the code is the same
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_0000000140A70880(D2InventoryStrc*, int, int);   // 0x0000000140A70880
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A70A30(D2InventoryStrc*);   // 0x0000000140A70A30
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140A72870(void*);   // 0x0000000140A72870
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
unsigned short sub_0000000140A72950(void*);   // 0x0000000140A72950
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140A729C0(void*);   // 0x0000000140A729C0
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
// iblis: differs the pointer types here are ours, and the code is the same
void PLAYER_PlaceCorpse(D2GameStrc*, ROOM*, int, D2CoordStrc*);   // 0x0000000140BE2040
void sub_0000000140C76C30(void*, unsigned char, unsigned char, int, unsigned short, unsigned short, int, int);   // 0x0000000140C76C30
void sub_0000000140C77B20(D2ClientStrc*, int);   // 0x0000000140C77B20
void sub_0000000140C78EA0(void*, int, unsigned short, unsigned short);   // 0x0000000140C78EA0
bool sub_0000000140C837D0(void*);   // 0x0000000140C837D0
// iblis: differs the class name of a placeholder constructor is not the function's name
void ClientSetRoom(void*, void*);   // 0x0000000140C86D70
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140C98890(void*, int, int, void*, void*, int);   // 0x0000000140C98890
// iblis: differs the pointer types here are ours, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140DF8450(void*, void*, unsigned short, int, unsigned short, unsigned int, int);   // 0x0000000140DF8450
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140DF88A0(void*, void*);   // 0x0000000140DF88A0

// 0x0000000140C821E0
void sub_0000000140C821E0(D2ClientStrc* hClient, UNIT* hUnit, Object_140C9ED20* ptGame, ROOM* hRoom, int nArg5, int nArg6)
{
#line 442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hClient);
#line 444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hUnit);
    if (!ptGame || !hUnit || !hClient)
        return;
    bool bLocal1 = sub_0000000140C837D0(hClient);
    D2ClientStrc* pLocal2 = hClient;
    int nLocal3;
    int nLocal4;
    if (!hRoom)
    {
        void* pLocal5 = &ptGame->n190;
        int nLocal6 = sub_000000014090C590(*(void**)sub_0000000140BA3D00(pLocal5, (void*)(unsigned long long)bLocal1));
        int nLocal7 = GetCachedSizeX(hUnit);
        void* pLocal8 = &ptGame->n190;
        void* pLocal9 = *(void**)sub_0000000140BA3D00(pLocal8, (void*)(unsigned long long)bLocal1);
        unsigned char nLocal10 = ptGame->n106;
        hRoom = sub_000000014090BF60(nLocal10, pLocal9, nLocal6, 0, &nLocal3, &nLocal4, nLocal7);
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        D2_ASSERT(hRoom);
        Object_140C821E0 tLocal11;
        sub_000000014090B9F0(hRoom, &tLocal11);
        sub_0000000140C78EA0(hClient, RoomGetLevelID(hRoom), tLocal11.n10, tLocal11.n14);
    }
    else
    {
        nLocal3 = nArg5;
        nLocal4 = nArg6;
    }
    ClientSetRoom(hClient, hRoom);
    sub_0000000140C98890(hUnit, nLocal3, nLocal4, ptGame, hRoom, 0);
    pLocal2->dwFlags &= -2;
    int nLocal12 = UnitGetIdEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 481);
    unsigned char nLocal13 = UnitGetType(hUnit);
    sub_0000000140C76C30(hClient, 21, nLocal13, nLocal12, (unsigned short)nLocal3, (unsigned short)nLocal4, 1, 0);
    sub_0000000140C77B20(hClient, ptGame->n1D0);
    void* pLocal14 = sub_0000000140A70A30((D2InventoryStrc*)UNITS_GetInventory(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 488));
    while (pLocal14)
    {
        int nLocal15 = sub_0000000140A728E0(pLocal14);
        if (!sub_0000000140A729C0(pLocal14))
        {
            unsigned short nLocal16 = sub_0000000140A72950(pLocal14);
            pLocal14 = sub_0000000140A72870(pLocal14);
            sub_0000000140A70880((D2InventoryStrc*)UNITS_GetInventory(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 500), nLocal15, 0);
            if (nLocal15 != 0 && nLocal16)
                sub_0000000140DF8450(ptGame, hUnit, nLocal16, nLocal15, 0xFFFF, 0, 0);
            continue;
        }
        UNIT* pLocal17 = (UNIT*)SUNIT_GetServerUnit(ptGame, 0, nLocal15);
        if (pLocal17)
        {
            int nLocal18 = sub_000000014090D370(ptGame->n106, bLocal1);
            int nLocal19 = 0;
            int nLocal20 = 0;
            int nLocal21 = GetCachedSizeX(pLocal17);
            void* pLocal22 = &ptGame->n190;
            void* pLocal23 = *(void**)sub_0000000140BA3D00(pLocal22, (void*)(unsigned long long)bLocal1);
            unsigned char nLocal24 = ptGame->n106;
            ROOM* pLocal25 = sub_000000014090BF60(nLocal24, pLocal23, nLocal18, 0, &nLocal19, &nLocal20, nLocal21);
            D2CoordStrc tLocal26;
            tLocal26.nX = nLocal19;
            tLocal26.nY = nLocal20;
            PLAYER_PlaceCorpse((D2GameStrc*)ptGame, pLocal25, nLocal15, &tLocal26);
        }
        pLocal14 = sub_0000000140A72870(pLocal14);
    }
    sub_0000000140DF88A0(ptGame, hUnit);
}
