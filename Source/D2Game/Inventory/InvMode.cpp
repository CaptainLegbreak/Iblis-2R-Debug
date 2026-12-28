// Source/D2Game/Inventory/InvMode.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 14 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/InventoryPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct D2IsRoomOf;
struct D2IsRoomOfOwner;
struct D2ItemCellStrc;
struct D2ItemUpdateGuard;
struct Object_1409F4B40;
struct Object_140A70680;
struct Object_140DD9E50;
struct Object_140DDB030;
struct Object_140DDB180;
struct Object_140DDB2C0;
struct Object_140DDB3A0;
struct Object_140DDB500;
struct Object_140DDB500_1;
struct Object_140DDB5A0;
struct Object_140DDB5A0_1;
struct Object_140DDB6A0;
struct Object_140DDB6A0_1;
struct Object_140DDB6A0_2;


struct D2IsRoomOf
{
    UNIT** phUnit;                          // 0x00

    D2IsRoomOf(UNIT*& hUnit);   // 0x0000000140DDB1F0
};
struct D2IsRoomOfOwner
{
    D2GameStrc** pptGame;                   // 0x00
    UNIT** phUnit;                          // 0x08

    D2IsRoomOfOwner(D2GameStrc*& ptGame, UNIT*& hUnit);   // 0x0000000140DDB280
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemUpdateGuard
{
    void* ap00[4];                          // 0x00

    D2ItemUpdateGuard(UNIT* hItem);   // 0x0000000140DDB2C0
    ~D2ItemUpdateGuard();   // 0x0000000140DDB3A0
};
struct Object_140DD9E50
{
    void* _unk0x00[2];
};
struct Object_140DDB030
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140DDB180
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140DDB2C0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    short n1C;                              // 0x1C
    short n1E;                              // 0x1E
};
struct Object_140DDB3A0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    unsigned short n1C;                     // 0x1C
    unsigned short n1E;                     // 0x1E
};
struct Object_140DDB500
{
    void* p00;                          // 0x00
};
struct Object_140DDB500_1
{
    Object_140DDB500* p00;              // 0x00
};
struct Object_140DDB5A0
{
    void* p00;                          // 0x00
};
struct Object_140DDB5A0_1
{
    Object_140DDB5A0* p00;              // 0x00
};
struct Object_140DDB6A0
{
    void* p00;                          // 0x00
};
struct Object_140DDB6A0_1
{
    Object_140DDB6A0* p00;              // 0x00
    Object_140DDB6A0_2* p08;            // 0x08
};
struct Object_140DDB6A0_2
{
    void* p00;                          // 0x00
};




static int INVMODE_SendItemToClient(UNIT* pArg1, UNIT* pArg2, void* pArg3, D2ClientStrc* pArg4);
static bool sub_0000000140DDB030(Object_140DDB030* pArg1, ROOM** pArg2, void* pArg3);
static bool sub_0000000140DDB180(Object_140DDB180* pArg1, ROOM** pArg2, void* pArg3);
void* sub_0000000140DDB2C0(Object_140DDB2C0* pArg1, UNIT* pArg2);
void sub_0000000140DDB3A0(Object_140DDB3A0* pArg1);
static bool sub_0000000140DDB500(Object_140DDB500_1* pArg1, void* pArg2);
bool sub_0000000140DDB5A0(Object_140DDB5A0_1* pArg1, void* pArg2);
static bool sub_0000000140DDB6A0(Object_140DDB6A0_1* pArg1, void* pArg2);


// 0x0000000140DD9710
void sub_0000000140DD9710(void* pArg1, void* pArg2)
{
    void* pLocal1 = UnitGetInventoryEx((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp", 366);
    if (pLocal1)
    {
        UNITS_RefreshInventory(pArg2, 0);
    }
}

// 0x0000000140DD9760
void sub_0000000140DD9760(void* pArg1, void* pArg2)
{
    sub_00000001409F49D0((UNIT*)pArg2, 0);
    sub_00000001409F4940(pArg2, 0);
    ItemSetCommandFlags(pArg2, -2, 0);
    ItemSetFlags((UNIT*)pArg2, 745, 0);
}

// 0x0000000140DD97C0
void sub_0000000140DD97C0(void* pArg1, D2InventoryStrc* pArg2)
{
    if (pArg2)
    {
        UNIT* pLocal1 = INVENTORYGetHandItem(pArg2);
        if (pLocal1)
        {
            void* pLocal2 = sub_0000000140A6B520(pArg2, pLocal1);
            if (0)
                sub_00000001403A6290(&pLocal2);
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"
            D2_ASSERT_TEXT(pLocal2, "removed");
            GameFreeUnit(pArg1, pLocal1);
        }
        UNIT* pLocal3;
        while (pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg2))
        {
            void* pLocal4 = sub_0000000140A6B520(pArg2, pLocal3);
            if (0)
                sub_00000001403A6290(&pLocal4);
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"
            D2_ASSERT_TEXT(pLocal4, "removed");
            GameFreeUnit(pArg1, pLocal3);
        }
    }
}

// 0x0000000140DD98E0
void sub_0000000140DD98E0_PlaceItem(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem, int nItemFlags, int nCommandFlags, int dwAnimMode, unsigned char nPage, unsigned char nBodyLoc, D2ItemCellStrc tCell)
{
    D2ItemUpdateGuard tGuard(hItem);
    ItemSetCommandFlags(hItem, -1, 0);
    ItemSetFlags(hItem, 745, 0);
    ItemSetCommandFlags(hItem, nCommandFlags, 1);
    ItemSetFlags(hItem, nItemFlags, 1);
    hItem->dwAnimMode = dwAnimMode;
    ItemSetInvPage(hItem, nPage);
    ItemSetBodyLoc(hItem, nBodyLoc);
    UNITS_SetXForStaticUnit(hItem, tCell.nX);
    UNITS_SetYForStaticUnit(hItem, tCell.nY);
    for (D2ClientStrc *ptClient = sub_0000000140C83BB0(ptGame), *ptNext = ptClient ? CLIENTS_GetNext(ptClient) : nullptr; ptClient; ptClient = ptNext, ptNext = ptClient ? CLIENTS_GetNext(ptClient) : nullptr)
    {
        if (!ClientGetControlUnit(ptClient, 0))
            continue;
        if (UnitGetType(hUnit) == 0 && UnitGetClient(hUnit) && ClientGetControlUnit(UnitGetClient(hUnit), 0) == hUnit)
        {
            ROOM** aphRooms = nullptr;
            unsigned int nRooms = 0;
            ROOM* hRoom = ClientGetRoom(ptClient);
            if (hRoom)
                RoomGetClientRooms(hRoom, &aphRooms, (int*)(&nRooms));
            if (hUnit == ClientGetControlUnit(ptClient, 0) || ((bool(*)(ROOM**, ROOM**, D2IsRoomOf))sub_0000000140DDB030)(aphRooms, aphRooms + nRooms, D2IsRoomOf(hUnit)))
                ((void(*)(UNIT*, UNIT*, int, D2ClientStrc*))INVMODE_SendItemToClient)(hUnit, hItem, 0, ptClient);
        }
#line 296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"
        else if (UnitGetType(hUnit) == 1 && MonsterClassTestFlag(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), 9))
            ((void(*)(UNIT*, UNIT*, int, D2ClientStrc*))INVMODE_SendItemToClient)(hUnit, hItem, 0, ptClient);
        else if (StatsGetState(hUnit, 186))
        {
            if (UnitGetClient(hUnit) == ptClient)
                ((void(*)(UNIT*, UNIT*, int, D2ClientStrc*))INVMODE_SendItemToClient)(hUnit, hItem, 0, ptClient);
        }
        else if (UnitGetType(hUnit) == 1 && AIGENERAL_GetMinionOwner(hUnit) && UnitGetType(AIGENERAL_GetMinionOwner(hUnit)) == 0)
        {
            ROOM** aphRooms = nullptr;
            unsigned int nRooms = 0;
            ROOM* hRoom = ClientGetRoom(ptClient);
            if (hRoom)
                RoomGetClientRooms(hRoom, &aphRooms, (int*)(&nRooms));
            if (AIGENERAL_GetMinionOwner(hUnit) == ClientGetControlUnit(ptClient, 0) || ((bool(*)(ROOM**, ROOM**, D2IsRoomOfOwner))sub_0000000140DDB180)(aphRooms, aphRooms + nRooms, D2IsRoomOfOwner(ptGame, hUnit)))
                ((void(*)(UNIT*, UNIT*, int, D2ClientStrc*))INVMODE_SendItemToClient)(hUnit, hItem, 0, ptClient);
        }
        else
        {
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"
            D2_ASSERT(!"Unsupported unit.");
        }
    }
}

// 0x0000000140DD9E50
void sub_0000000140DD9E50(void* pArg1, UNIT* pArg2)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0((D2GameStrc*)pArg1);
    for (D2ClientStrc* pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr; pLocal1; pLocal1 = pLocal2, pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr)
    {
        void** pLocal3 = nullptr;
        unsigned int nLocal4 = 0;
        ROOM* pLocal5 = (ROOM*)ClientGetRoom(pLocal1);
        if (pLocal5)
            RoomGetClientRooms(pLocal5, (ROOM***)(&pLocal3), (int*)(&nLocal4));
        Object_140DD9E50 tLocal6;
        void* pLocal7 = *(void**)sub_0000000140DDB220(&tLocal6, &pArg2);
        void* pLocal8 = pLocal7;
        void* pLocal9 = &pLocal3[(unsigned long long)nLocal4];
        void** pLocal10 = pLocal3;
        if (sub_0000000140DDB0A0(pLocal10, pLocal9, pLocal8))
        {
            int nLocal11 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp", 326);
            unsigned char nLocal12 = UnitGetType(pArg2);
            ClientSend_SCMD_REMOVEUNIT(pLocal1, 10, nLocal12, nLocal11);
        }
    }
}

// 0x0000000140DD9FE0
void sub_0000000140DD9FE0(void* pArg1, void* pArg2)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0((D2GameStrc*)pArg1);
    for (D2ClientStrc* pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr; pLocal1; pLocal1 = pLocal2, pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr)
    {
        void** pLocal3 = nullptr;
        unsigned int nLocal4 = 0;
        ROOM* pLocal5 = (ROOM*)ClientGetRoom(pLocal1);
        if (pLocal5)
            RoomGetClientRooms(pLocal5, (ROOM***)(&pLocal3), (int*)(&nLocal4));
        void* pLocal6;
        void* pLocal7 = *(void**)sub_0000000140DDB250(&pLocal6, &pArg2);
        void* pLocal8 = pLocal7;
        void* pLocal9 = &pLocal3[(unsigned long long)nLocal4];
        void** pLocal10 = pLocal3;
        if (sub_0000000140DDB110(pLocal10, pLocal9, pLocal8))
        {
            void* pLocal11 = pArg2;
            UNIT* pLocal12 = ClientGetControlUnit(pLocal1, 0);
            D2GAME_SendP0x9C_ItemAction_DropToGround(pLocal1, pLocal12, pLocal11, 0);
        }
    }
}

// 0x0000000140DDA160
static int INVMODE_SendItemToClient(UNIT* pArg1, UNIT* pArg2, void* pArg3, D2ClientStrc* pArg4)
{
    int nLocal2 = 0;
    void* pLocal3 = ClientGetControlUnit(pArg4, 0);
    void* pLocal4 = ClientGetGame(pArg4);
    int nLocal1 = 0;
    bool nLocal5 = sub_0000000140C9E770(pArg1) && ITEMSIsA(pArg2, 13) && !ItemGetItemCell(pArg2);
    bool nLocal6 = sub_0000000140C9E770(pArg1) && ITEMSIsA(pArg2, 13) && !UnitGetMode((UNIT const*)pArg2) && !ItemGetInvPage(pArg2);
    bool nLocal7 = ((void*)pArg1) == pLocal3;
    int nLocal8;
    if (StatsGetState(pArg1, 186) && pLocal3 && INVENTORYGetLinkUnitId((Object_140A70680*)UnitGetInventoryEx((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp", 46)) == UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp", 46))
    {
        nLocal8 = 1;
    }
    else
    {
        nLocal8 = 0;
    }
    unsigned char nLocal9 = *(unsigned char*)((char*)&nLocal8 + 0);
    int nLocal10 = StatsGetState(pArg1, 209);
    if (nLocal10)
    {
        if (sub_00000001409F4970(pArg2))
        {
            sub_0000000140C7CB90(pArg4, pArg1, pArg2, nLocal2);
            return 1;
        }
        if (sub_00000001409F49A0(pArg2))
        {
            sub_0000000140C7CBE0(pArg4, pArg1, pArg2, nLocal2);
            return 1;
        }
        if (sub_00000001409F4910(pArg2))
        {
            sub_0000000140C7CC30(pArg4, pArg1, pArg2, nLocal2);
            return 1;
        }
    }
    if (sub_00000001409F4970(pArg2))
    {
        if (D2GAME_NPC_IsItemInNpcInventory(pLocal4, (UNIT*)pLocal3, pArg1, pArg2, 0))
        {
            D2GAME_SendP0x9C_ItemAction_AddOrRemoveFromShop(pArg4, pArg1, pArg2, 56);
        }
        return 1;
    }
    if (sub_00000001409F49A0(pArg2))
    {
        if (D2GAME_NPC_IsItemInNpcInventory(pLocal4, (UNIT*)pLocal3, pArg1, pArg2, 1))
        {
            D2GAME_SendP0x9C_ItemAction_AddOrRemoveFromShop(pArg4, pArg1, pArg2, 57);
        }
        return 1;
    }
    if (ItemTestFlag(pArg2, 64) && nLocal7)
    {
        D2GAME_SendP0x9C_ItemAction_GroundToCursor(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if ((ItemTestFlag(pArg2, 2) || ItemTestFlag(pArg2, 128)) && (nLocal7 || nLocal9 || nLocal6))
    {
        sub_0000000140C7C930(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 4) && (nLocal7 || nLocal9 || nLocal5))
    {
        sub_0000000140C7C9A0(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 8) || ItemTestFlag(pArg2, 512))
    {
        sub_0000000140C7CA20(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 0x10000))
    {
        sub_0000000140C7CA90(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 16))
    {
        sub_0000000140C7CAE0(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 32))
    {
        D2GAME_SendP0x9D_ItemAction_Equip(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 256) && nLocal7)
    {
        D2GAME_SendP0x9C_ItemAction_AddQuantity(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if ((ItemTestFlag(pArg2, 0x400) || ItemTestFlag(pArg2, 0x2000)) && nLocal7)
    {
        D2GAME_SendP0x9C_ItemAction_SwapInContainer(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 0x800) && nLocal7)
    {
        D2GAME_SendP0x9C_ItemAction_PutInBelt(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 0x1000) && nLocal7)
    {
        D2GAME_SendP0x9C_ItemAction_RemoveFromBelt(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 0x100000) && nLocal7)
    {
        sub_0000000140C7D360(pArg4, pArg1, pArg2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 0x200000))
    {
        sub_0000000140C7CCC0(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 0x4000))
    {
        D2GAME_SendP0x9C_ItemAction_SwapInBelt(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ItemTestFlag(pArg2, 0x8000))
    {
        D2GAME_SendP0x9C_ItemAction_ToCursor(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ITEMSDataTestFlagsDebug(pArg2, 256, 178, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"))
    {
        if (!nLocal7 && !nLocal6 && UnitGetMode((UNIT const*)pArg2) != 1)
        {
            return 0;
        }
        sub_0000000140C7D5E0(pArg4, pArg1, pArg2, 256, ITEMSDataTestFlagsDebug(pArg2, 256, 184, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"));
        return 1;
    }
    if (ITEMSDataTestFlagsDebug(pArg2, 512, 188, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"))
    {
        if (!nLocal7 && !nLocal6 && UnitGetMode((UNIT const*)pArg2) != 1)
        {
            return 0;
        }
        sub_0000000140C7D5E0(pArg4, pArg1, pArg2, 512, ITEMSDataTestFlagsDebug(pArg2, 512, 194, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"));
        return 1;
    }
    if (ITEMSDataTestFlagsDebug(pArg2, 1, 198, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"))
    {
        int nLocal11 = UnitGetMode((UNIT const*)pArg2);
        switch (nLocal11)
        {
        case 1:
            break;
        case 0:
            if (nLocal9 || nLocal6)
            {
                break;
            }
        case 2:
            if (nLocal7)
            {
                break;
            }
        default:
            return 0;
        }
        sub_0000000140C7D570(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    return nLocal1;
}

// 0x0000000140DDB030
static bool sub_0000000140DDB030(Object_140DDB030* pArg1, ROOM** pArg2, void* pArg3)
{
    for (; pArg1 != ((void*)pArg2); pArg1 = (Object_140DDB030*)(&pArg1->n08))
    {
        if (sub_0000000140DDB500((Object_140DDB500_1*)(&pArg3), pArg1->p00))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140DDB180
static bool sub_0000000140DDB180(Object_140DDB180* pArg1, ROOM** pArg2, void* pArg3)
{
    for (; pArg1 != ((void*)pArg2); pArg1 = (Object_140DDB180*)(&pArg1->n08))
    {
        if (sub_0000000140DDB6A0((Object_140DDB6A0_1*)pArg3, pArg1->p00))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140DDB2C0
void* sub_0000000140DDB2C0(Object_140DDB2C0* pArg1, UNIT* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = ITEMSDataGetFlags(pArg2);
    pArg1->n0C = ItemGetCommandFlags(pArg2);
    pArg1->n10 = UnitGetMode((UNIT const*)pArg2);
    pArg1->n14 = ItemGetInvPage(pArg2);
    pArg1->n18 = ItemGetBodyLoc(pArg2);
    pArg1->n1C = UnitGetGameX(pArg2);
    pArg1->n1E = UnitGetGameY(pArg2);
    return pArg1;
}

// 0x0000000140DDB3A0
void sub_0000000140DDB3A0(Object_140DDB3A0* pArg1)
{
    ItemSetFlags(pArg1->p00, -1, 0);
    ItemSetCommandFlags(pArg1->p00, -1, 0);
    ItemSetFlags(pArg1->p00, pArg1->n08, 1);
    ItemSetCommandFlags(pArg1->p00, pArg1->n0C, 1);
    pArg1->p00->dwAnimMode = pArg1->n10;
    ItemSetInvPage((UNIT*)(pArg1->p00), pArg1->n14);
    ItemSetBodyLoc((UNIT*)(pArg1->p00), pArg1->n18);
    UNITS_SetXForStaticUnit(pArg1->p00, pArg1->n1C);
    UNITS_SetYForStaticUnit(pArg1->p00, pArg1->n1E);
}

// 0x0000000140DDB500
static bool sub_0000000140DDB500(Object_140DDB500_1* pArg1, void* pArg2)
{
    return pArg2 == ClientGetRoom((D2ClientStrc*)(UnitGetClient((UNIT*)pArg1->p00->p00)));
}

// 0x0000000140DDB5A0
bool sub_0000000140DDB5A0(Object_140DDB5A0_1* pArg1, void* pArg2)
{
    return pArg2 == UnitGetRoom((UNIT*)pArg1->p00->p00);
}

// 0x0000000140DDB6A0
static bool sub_0000000140DDB6A0(Object_140DDB6A0_1* pArg1, void* pArg2)
{
    return pArg2 == sub_0000000140C9E3B0((D2GameStrc*)pArg1->p00->p00, (UNIT*)pArg1->p08->p00);
}

