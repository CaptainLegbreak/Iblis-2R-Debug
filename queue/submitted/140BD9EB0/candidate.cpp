// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct D2GameStrc;
struct D2InventoryStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140BD9EB0;
struct Object_140BD9EB0_1;
struct Object_140BD9EB0_1
{
    char _unk0x00[0xC];
};
struct Object_140BD9EB0
{
    char _unk0x00[0x10];
};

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
void sub_0000000140A705D0(D2InventoryStrc*, int);   // 0x0000000140A705D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A70730(D2InventoryStrc*, int, int, int);   // 0x0000000140A70730
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
int sub_0000000140BD9DD0(void*, void*, void*, unsigned int, int, int, void*);   // 0x0000000140BD9DD0
void D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(D2GameStrc*, int, int, int);   // 0x0000000140C7ABA0
// iblis: differs the types here are placeholders, and the code is the same
void* ClientGetPlayerName(void*);   // 0x0000000140C831A0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140C98D00(UNIT*, D2SeedStrc*);   // 0x0000000140C98D00
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
void UnitSetClient(void*, void*);   // 0x0000000140C99860
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140BD9EB0
int sub_0000000140BD9EB0(D2GameStrc* pArg1, UNIT* pArg2, Object_140BD9EB0_1* pArg3, int nArg4, int nArg5, int* pArg6)
{
    int nLocal1 = 0;
    *pArg6 = 0;
    Object_140BD9EB0 tLocal2;
    memset(&tLocal2, 0, 12);
    memcpy(&tLocal2, (const void*)pArg3, 12);
    nLocal1 = (int)((long long)nLocal1 + 12);
    ++pArg3;
    nArg5 = (int)((long long)nArg5 - 12);
    UNIT* pLocal3 = (UNIT*)sub_0000000140C98E50(0, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1546), 0, 0, pArg1, nullptr, 1, 17, 0, nullptr);
    if (!pLocal3)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADDEADBODY\n");
        return 8;
    }
    UNITS_SetUnitFlag04(pLocal3, 0);
    sub_00000001409F4720(pLocal3, 1);
    D2ClientStrc* pLocal4 = UnitGetClient(pArg2);
    UnitSetClient(pLocal3, pLocal4);
    sub_00000001409FC4B0((UNIT*)pLocal3, ClientGetPlayerName(pLocal4));
    sub_0000000140C98D00(pLocal3, (D2SeedStrc*)sub_0000000140BA5230(pArg1));
    SKILLS_GetPassiveState(pLocal3, 7, 1);
    sub_00000001409F4B10(pLocal3, 0);
    int nLocal5 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1557);
    D2InventoryStrc* pLocal6 = UNITS_GetInventory(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1557);
    sub_0000000140A705D0((D2InventoryStrc*)pLocal6, nLocal5);
    int nLocal7 = 0;
    int nLocal8 = sub_0000000140BD9DD0(pArg1, pLocal3, pArg3, nArg4, nArg5, 1, &nLocal7);
    if (nLocal8 != 0)
        return nLocal8;
    nLocal1 += nLocal7;
    pArg3 = (Object_140BD9EB0_1*)((long long)pArg3 + (long long)nLocal7);
    nArg5 -= nLocal7;
    int nLocal9 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1563);
    D2InventoryStrc* pLocal10 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1563);
    sub_0000000140A70730((D2InventoryStrc*)pLocal10, nLocal9, 0, 1);
    int nLocal11 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1565);
    int nLocal12 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1565);
    D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(pArg1, nLocal12, nLocal11, 1);
    *pArg6 = nLocal1;
    return 0;
}
