// Starting point from Iblis-2R, Release 0x1401D2750 (another build of the same source): right about what the function does, not about Debug's exact form.
struct StatList;
struct StatRecord;
struct Record_1400DD5D0 { char data[0x144]; };
struct Unit
{
    int nType;                              // 0x00
    char unk0x04[0x84];
    StatList* stats;                        // 0x88
    char unk0x90[0x12D];
    unsigned char tableIndex;              // 0x1BD
};
Record_1400DD5D0* sub_00000001400DD5D0(unsigned char nVersion, int nId);
int GetTotal(StatList* pStatList, int nKey, StatRecord* pRecord);
int sub_0000000140A46920(Unit* pItem);   // 0x0000000140A46920
int sub_000000014016A0F0(char* szBuffer, const char* szFormat, ...);
unsigned long long sub_0000000140B4BB80(char* szDest, unsigned long long nSize, const char* szSource);

struct StringView_1401A9400
{
    const char* pData;
    unsigned long long nSize;
    StringView_1401A9400() {}
    StringView_1401A9400(const char* p, unsigned long long n) : pData(p), nSize(n) {}
};
void* sub_0000000140F44630(const StringView_1401A9400* pName);   // 0x0000000140F44630

// The item's quantity (stat 70), or 0.
static inline int GetQuantity(Unit* pItem)
{
    if (!pItem)
        return 0;
    StatList* pStatList = pItem->stats;
    if (!pStatList)
        return 0;
    Record_1400DD5D0* pRecord = sub_00000001400DD5D0(pItem->tableIndex, 70);
    if (!pRecord)
        return 0;
    return GetTotal(pStatList, 0x460000, (StatRecord*)pRecord);
}

// Adds "quantity: n of max" and a new line to an item's description, for a stackable item.
// 0x00000001408B3D90
void sub_00000001408B3D90(Unit* pItem, char* szText)
{
    if (GetQuantity(pItem) > 0 || sub_0000000140A46920(pItem) > 0)
    {
        int nMax = sub_0000000140A46920(pItem);
        int nQuantity = GetQuantity(pItem);
        char szLine[0x100];
        StringView_1401A9400 tKey("ItemStats1i", 0xB);
        const char* szFormat = (const char*)sub_0000000140F44630(&tKey);
        sub_000000014016A0F0(szLine, szFormat, nQuantity, nMax);
        sub_0000000140B4BB80(szText, 0x400, szLine);
        tKey = StringView_1401A9400("newline", 7);
        sub_0000000140B4BB80(szText, 0x400, (const char*)sub_0000000140F44630(&tKey));
    }
}
