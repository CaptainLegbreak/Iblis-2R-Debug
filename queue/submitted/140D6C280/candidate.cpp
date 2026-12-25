// Reports a player who is dead, holds an item or may not be interrupted, with what he asked for.
struct D2InventoryStrc;
struct D2PlayerInfoStrc;
struct UNIT;
// iblis: std:c++17
struct D2ConfigAllocator
{
    char c00;                               // 0x00

    D2ConfigAllocator();   // 0x0000000140335370
};
struct D2ConfigId
{
    char ab00[40];                          // 0x00

    D2ConfigId(const char* szId, const D2ConfigAllocator& tAllocator = D2ConfigAllocator());   // 0x00000001403353E0
    ~D2ConfigId();   // 0x0000000140335510
};
struct D2GameConfigStrc
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual bool IsEnabled(const D2ConfigId& tId);
};
struct D2GameConfigPtr
{
    D2GameConfigStrc* ptConfig;             // 0x00

    D2GameConfigStrc* operator->();   // 0x0000000140BA3EF0
};
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
struct D2GameStrc
{
    char _unk0x000[0x1AAB0];
    D2GameConfigPtr ptConfig;               // 0x1AAB0
};
struct D2ClientStrc
{
    char _unk0x000[0x7C];
    int nAccountCreated;                    // 0x07C
    unsigned char anAddress[4];             // 0x080
};
#pragma pack(push, 1)
struct D2ParamMessageStrc
{
    unsigned char nHeader;                  // 0x00
    int dwParam1;                           // 0x01
};
#pragma pack(pop)
struct Closure_140D6C280
{
    D2GameStrc** pptGame;                   // 0x00
    UNIT** phPlayer;                        // 0x08
    D2ParamMessageStrc* ptMessage;          // 0x10
};

D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2PlayerInfoStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D6C280
int sub_0000000140D6C280_Report(Closure_140D6C280* pThis)
{
    if ((*pThis->pptGame)->ptConfig->IsEnabled("3D54D94F-AE02-49CD-8F72-7FB188467A08"))
#line 5871 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        LOGMANAGER_LogWritePrefixedLine("MSGC", "\t3D54D94F-AE02-49CD-8F72-7FB188467A08\tAccountCreated: %u\tCharacter: %s\tAddress: %u.%u.%u.%u\tPlayer is not in a good state. player: %u, dwParam1: %u, isDead: %d, handItem: %d, isUniterruptable: %d.", UnitGetClient(*pThis->phPlayer)->nAccountCreated, UnitGetPlayerInfo(*pThis->phPlayer), UnitGetClient(*pThis->phPlayer)->anAddress[0], UnitGetClient(*pThis->phPlayer)->anAddress[1], UnitGetClient(*pThis->phPlayer)->anAddress[2], UnitGetClient(*pThis->phPlayer)->anAddress[3], UnitGetIdEx(*pThis->phPlayer, __FILE__, __LINE__), pThis->ptMessage->dwParam1, UnitIsDead(*pThis->phPlayer), (int)(long long)INVENTORYGetHandItem(UNITS_GetInventory(*pThis->phPlayer, __FILE__, __LINE__)), StatsGetState_1409D1C80(*pThis->phPlayer, 54));
    return 1;
}
