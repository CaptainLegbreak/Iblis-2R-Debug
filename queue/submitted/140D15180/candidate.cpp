// Reports a wrong item in a client's message that fills the belt.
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
struct D2BeltEntryStrc
{
    int nItemId;                            // 0x00
    unsigned short nCell;                   // 0x04
};
struct D2BeltMessageStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nCount;                   // 0x01
    D2BeltEntryStrc atEntries[1];           // 0x02
};
#pragma pack(pop)
struct Closure_140D15180
{
    D2GameStrc** pptGame;                   // 0x00
    UNIT** phPlayer;                        // 0x08
    D2BeltMessageStrc* ptMessage;           // 0x10
    int* pnEntry;                           // 0x18
};

D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2PlayerInfoStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30

// 0x0000000140D15180
int sub_0000000140D15180_Report(Closure_140D15180* pThis)
{
    if ((*pThis->pptGame)->ptConfig->IsEnabled("C08B4BBE-DE67-4906-BA78-567DDB984573"))
#line 7669 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        LOGMANAGER_LogWritePrefixedLine("MSGC", "\tC08B4BBE-DE67-4906-BA78-567DDB984573\tAccountCreated: %u\tCharacter: %s\tAddress: %u.%u.%u.%u\tInvalid item when auto populating belt. player: %u, count: %u, itemId: %u.", UnitGetClient(*pThis->phPlayer)->nAccountCreated, UnitGetPlayerInfo(*pThis->phPlayer), UnitGetClient(*pThis->phPlayer)->anAddress[0], UnitGetClient(*pThis->phPlayer)->anAddress[1], UnitGetClient(*pThis->phPlayer)->anAddress[2], UnitGetClient(*pThis->phPlayer)->anAddress[3], UnitGetIdEx(*pThis->phPlayer, __FILE__, __LINE__), pThis->ptMessage->nCount, pThis->ptMessage->atEntries[*pThis->pnEntry].nItemId);
    return 1;
}
