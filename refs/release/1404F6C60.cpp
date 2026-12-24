// Starting point from Iblis-2R, Release 0x1400E1240 (another build of the same source): right about what the function does, not about Debug's exact form.
// argument 5 of SKILLS_AssignSkill (counting this, where there is one): never read, so the link dropped it, and what the original passed isn't known; the 0 stands for it
// Unpacks a packed message, finds the unit it names and applies the change to it.
#pragma pack(push, 1)
struct sub_00000001404F6C60_Message
{
    unsigned char bType;     // +0x00
    unsigned char bKind;     // +0x01
    unsigned char bMode;     // +0x02
    int nUnit;               // +0x03
    unsigned short wValue;   // +0x07
    unsigned char bFlag;     // +0x09
};
#pragma pack(pop)

// the client's units: one hash table of 128 lists for each unit type
struct UnitHashTable_140067470
{
    void* apFirst[128];                     // by the low seven bits of the id
};
extern UnitHashTable_140067470 g_0000000141DCF310[];
void* sub_000000014049C1C0(UnitHashTable_140067470* pTable, unsigned int nBucket, int nUnitId, int nUnitType);   // 0x000000014049C1C0
inline void* CLIENT_FindUnit(int nUnitId, int nUnitType)
{
    return sub_000000014049C1C0(&g_0000000141DCF310[nUnitType], nUnitId & 0x7F, nUnitId, nUnitType);
}
void SKILLS_AssignSkill(void* pUnit, int nValue, unsigned char bFlag, unsigned char bMode, int nDropped);   // 0x00000001409D4EB0

// 0x00000001404F6C60
void sub_00000001404F6C60(const sub_00000001404F6C60_Message* pMessage)
{
    int nValue = pMessage->wValue;
    void* pUnit = CLIENT_FindUnit(pMessage->nUnit, pMessage->bKind);
    if (pUnit)
        SKILLS_AssignSkill(pUnit, nValue, pMessage->bFlag, pMessage->bMode, 0);
}
