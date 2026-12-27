// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct D2InventoryStrc;
struct D2SeedStrc;
struct UNIT;

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F4B10(UNIT*, int);   // 0x00000001409F4B10
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409FC4B0(UNIT*, void*);   // 0x00000001409FC4B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A6A870(void*, int, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140A6A870
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A705D0(D2InventoryStrc*, int);   // 0x0000000140A705D0
// iblis: differs the types here are placeholders, and the code is the same
void GameHirelingCache_Insert(void*, int, void*);   // 0x0000000140B99300
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void* ClientGetPlayerName(void*);   // 0x0000000140C831A0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140C98D00(UNIT*, D2SeedStrc*);   // 0x0000000140C98D00
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
void UnitSetClient(void*, void*);   // 0x0000000140C99860
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140DC72E0
void* sub_0000000140DC72E0(D2GameStrc* game, UNIT* player, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, int* pArg7)
{
#line 2000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT(game);
#line 2001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT(player);
    UNIT* pLocal1 = (UNIT*)sub_0000000140C98E50(0, UnitGetClassEx(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7D2), 0, 0, game, nullptr, 1, 17, 0, nullptr);
    sub_00000001409F4B10(pLocal1, 0);
    UNITS_SetUnitFlag04(pLocal1, 0);
    sub_00000001409F4720(pLocal1, 0);
    UnitSetClient(pLocal1, UnitGetClient(player));
    sub_00000001409FC4B0((UNIT*)pLocal1, ClientGetPlayerName(UnitGetClient(player)));
    sub_0000000140C98D00(pLocal1, (D2SeedStrc*)sub_0000000140BA5230(game));
    SKILLS_GetPassiveState(pLocal1, 186, 1);
    if (Byte(nArg6) == Byte(1))
        SKILLS_GetPassiveState(pLocal1, 209, 1);
    int nLocal2 = UnitGetIdEx(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7DE);
    D2InventoryStrc* pLocal3 = UNITS_GetInventory(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7DE);
    sub_0000000140A705D0((D2InventoryStrc*)pLocal3, nLocal2);
    int nLocal4 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7DF);
    D2InventoryStrc* pLocal5 = UNITS_GetInventory(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7DF);
    sub_0000000140A6A870(pLocal5, nLocal4, nArg3, nArg4, nArg5, nArg6);
    if (pArg7 && *pArg7 != 0)
        GameHirelingCache_Insert(game, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7E2), pArg7);
    return pLocal1;
}
