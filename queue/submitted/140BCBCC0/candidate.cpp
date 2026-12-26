// iblis: std:c++17

struct UNIT;
struct Game
{
    char _unk00[0x106];
    unsigned char nDataFlag;
};
struct ItemsTxt
{
    char _unk00[0xFC];
    unsigned short wNameStr;
    char _unkFE[0x55];
    unsigned char bCompactSave;
};
struct UniqueItemsTxt
{
    char _unk00[0x22];
    unsigned short wNameStr;
};
struct SetItemsTxt
{
    char _unk00[0x24];
    unsigned short wNameStr;
};
struct RunesTxt
{
    char _unk00[0x46];
    unsigned short wRuneId;
};
struct ItemStatCostTxt
{
    char _unk00[0x14];
    unsigned char nValShift;
    unsigned char nSaveBits[3];
    int n18[2];
    int n20[2];
};
struct MagicAffix
{
    char a[0x8C];
};
struct AffixArray
{
    MagicAffix* sub_000000014068A280() const;   // 0x000000014068A280
    void* a[4];
};
struct MagicAffixTable
{
    AffixArray aAffixes;
    MagicAffix* pPrefixes;
    MagicAffix* pAutoAffixes;
};
struct Guid
{
    unsigned char a[16];
};
struct StatEntry
{
    int nKey;
    int nValue;
};
struct Inventory;
struct StatList;
extern const int g_0000000145D139F0[];   // 0x0000000145D139F0
void sub_00000001408EC2C0(char* szBuf, unsigned long long nSize);   // 0x00000001408EC2C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned short ItemGetVersion(UNIT* hItem);   // 0x0000000140A4A770
int UnitGetItemCode(UNIT* hItem);   // 0x0000000140A41D30
int UnitGetType(UNIT* hUnit);   // 0x00000001409F3CD0
void* sub_0000000140BC9360(Game* ptGame, UNIT* hPlayer);   // 0x0000000140BC9360
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000140A45C20(UNIT* hPlayer, UNIT* hItem, int nDifficulty, void* pQuestFlags, int nVendor, int nTransaction);   // 0x0000000140A45C20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned int ITEMSDataGetFlags(UNIT* hItem);   // 0x0000000140A40370
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int UnitGetClassEx(UNIT* hUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
ItemsTxt* DataTables_GetItemsTxt(unsigned char nDataFlag, int nId);   // 0x000000014095E020
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned long long SStrLen(const char* string);   // 0x00000001403B7930
int SStrPrintf(char* dest, unsigned long long nMaxCount, const char* format, ...);   // 0x00000001437DCF20
int UnitGetMode(UNIT* hUnit);   // 0x00000001409F3EF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* ItemGetPlayerNamePtr(UNIT* hItem);   // 0x0000000140A441D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned char ItemGetEarLevel(UNIT* hItem);   // 0x0000000140A44360
int ItemGetFileIndex(UNIT* hItem);   // 0x0000000140A40920
int ITEMSIsA(UNIT* hItem, int nType);   // 0x0000000140A411A0
int StatsGetCurrentStat(UNIT* hUnit, int nStat, unsigned short nLayer);   // 0x0000000140912380
const wchar_t* StrGetStringById(unsigned short wId);   // 0x0000000140F44550
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001403BE0F0(wchar_t* wszDst, const wchar_t* wszSrc);   // 0x00000001403BE0F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001403BE0C0(char* szDst, const wchar_t* wszSrc);   // 0x00000001403BE0C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int UnitGetGameY(UNIT* hUnit);   // 0x0000000140391DF0
int UnitGetGameX(UNIT* hUnit);   // 0x0000000140391D20
unsigned char ItemGetInvPage(UNIT* hItem);   // 0x0000000140A43D20
unsigned char ItemGetBodyLoc(UNIT* hItem);   // 0x0000000140A3F330
unsigned char ItemGetGUID(UNIT* hItem, Guid* ptGuid);   // 0x0000000140A40AB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int ITEMS_CheckIfSocketable(UNIT* hItem);   // 0x0000000140A47350
Inventory* UNITS_GetInventory(UNIT* hUnit, const char* szFile, int nLine);   // 0x00000001409F4B40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
UNIT* INVENTORY_GetFirstItem(Inventory* pInventory);   // 0x0000000140A6F520
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
UNIT* ItemGetNextItem(UNIT* hItem);   // 0x0000000140A72320
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int ItemGetItemLevel(UNIT* hItem);   // 0x0000000140A407B0
int ItemGetQuality(UNIT* hItem);   // 0x0000000140A3F7E0
const char* ItemGetModType(int nQuality);   // 0x0000000140BD0FB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int UnitGetDwGameVersion(UNIT* hUnit);   // 0x00000001409F4D90
bool ITEMS_GetVarInvGfxCount(UNIT* hItem);   // 0x0000000140A46390
unsigned char ItemGetInvGfxIndex(UNIT* hItem);   // 0x0000000140A44620
MagicAffixTable* sub_000000014095E160(unsigned char nDataFlag);   // 0x000000014095E160
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned short ItemGetAutoAffix(UNIT* hItem);   // 0x0000000140A3F980
unsigned short sub_00000001403A6640(long long n);   // 0x00000001403A6640
unsigned short ItemGetRareSuffix(UNIT* hItem);   // 0x0000000140A3FFE0
unsigned short ItemGetRarePrefix(UNIT* hItem);   // 0x0000000140A3FE50
unsigned short ItemGetMagicPrefix(UNIT* hItem, int nIndex);   // 0x0000000140A3FB10
unsigned short ItemGetMagicSuffix(UNIT* hItem, int nIndex);   // 0x0000000140A3FCB0
UniqueItemsTxt* sub_000000014040F100(unsigned char nDataFlag, int nId);   // 0x000000014040F100
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
SetItemsTxt* sub_000000014040F000(unsigned char nDataFlag, int nId);   // 0x000000014040F000
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
RunesTxt* ITEMS_GetRunesTxtRecordFromItem(UNIT* hItem);   // 0x0000000140A485B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int ITEMS_CheckIfFlagIsSet(unsigned int dwFlags, int dwMask);   // 0x0000000140A42830
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
ItemStatCostTxt* DataTablesGetItemStatCost(unsigned char nDataFlag, int nStat);   // 0x0000000140506D80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int STATLIST_GetUnitBaseStat(UNIT* hUnit, int nStat, unsigned short nLayer);   // 0x0000000140912920
int ITEMS_CheckIfStackable(UNIT* hItem);   // 0x0000000140A45060
StatList* sub_0000000140912DF0(UNIT* hUnit, int nState, int nFlag);   // 0x0000000140912DF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000140382210(unsigned long long n);   // 0x0000000140382210
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int ITEMSDataTestFlagsDebug(UNIT* hItem, int dwMask, int nLine, const char* szFile);   // 0x0000000140A40170
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
StatList* StatsGetListWithStateOrFlag(UNIT* hUnit, int nState, int nFlag);   // 0x0000000140912D10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int StatsGetStatsInList(StatList* pList, StatEntry* ptBuf, int nMax);   // 0x00000001409156D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* GetStatEnumName(int nStat);   // 0x0000000140BD1090
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int STATLIST_GetStatValue(unsigned char nDataFlag, StatList* pList, int nStat, unsigned short nLayer);   // 0x00000001409162E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000140BCBCC0
char* sub_0000000140BCBCC0(Game* ptGame, UNIT* hItem, UNIT* hPlayer, char* szBuf, unsigned int nSize)
{
    Guid tGuid;
    char szCode[5];
    char szSetName[0x100];
    char szItemName[0x100];
    sub_00000001408EC2C0(szBuf, nSize);
    unsigned short wVersion = ItemGetVersion(hItem);
    int dwCode = UnitGetItemCode(hItem);
    int nCost = -1;
    if (hPlayer && UnitGetType(hPlayer) == 0)
    {
        nCost = sub_0000000140A45C20(hPlayer, hItem, 3, sub_0000000140BC9360(ptGame, hPlayer), 0x201, 0);
    }
    unsigned int dwFlags = ITEMSDataGetFlags(hItem);
    ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(ptGame->nDataFlag, UnitGetClassEx(hItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 1120));
    false ? (dwFlags |= 0x80000) : (dwFlags &= ~0x80000);
    true ? (dwFlags |= 0x800000) : (dwFlags &= ~0x800000);
    if (ptItemsTxt->bCompactSave)
    {
        true ? (dwFlags |= 0x200000) : (dwFlags &= ~0x200000);
    }
    unsigned long long nLen = 0;
    szBuf[0] = 0;
    if (dwFlags & 0x200000)
    {
        nLen = SStrLen(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "Item: ");
        int nMode = UnitGetMode(hItem);
        nLen = SStrLen(szBuf);
        if (dwFlags & 0x10000)
        {
            const char* szPlayerName = ItemGetPlayerNamePtr(hItem);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d    playerLevel   = %d    name          = %s", ItemGetFileIndex(hItem), ItemGetEarLevel(hItem), szPlayerName && *szPlayerName ? szPlayerName : "<none>");
        }
        else if (ITEMSIsA(hItem, 4))
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    dwCode        = %08X '%s'    nGold         = %d", UnitGetItemCode(hItem), szCode, StatsGetCurrentStat(hItem, 14, 0));
        }
        else
        {
            wchar_t wszName[0x100];
            char szName[0x100];
            sub_00000001403BE0F0(wszName, StrGetStringById(ptItemsTxt->wNameStr));
            sub_00000001403BE0C0(szName, wszName);
            szCode[0] = *((char*)&dwCode + 0) != ' ' ? *((char*)&dwCode + 0) : 0;
            szCode[1] = *((char*)&dwCode + 1) != ' ' ? *((char*)&dwCode + 1) : 0;
            szCode[2] = *((char*)&dwCode + 2) != ' ' ? *((char*)&dwCode + 2) : 0;
            szCode[3] = *((char*)&dwCode + 3) != ' ' ? *((char*)&dwCode + 3) : 0;
            szCode[4] = 0;
            SStrPrintf(szBuf + nLen, nSize - nLen, "SAVED_COMPACT    dwCode        = %08X '%s' %s ", UnitGetItemCode(hItem), szCode, szName);
        }
        nLen = SStrLen(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "    flags         = %08X    item-version  = %d    mode          = %d", dwFlags, wVersion, nMode);
        nLen = SStrLen(szBuf);
        if (nMode == 3 || nMode == 5)
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    x,y           = %d,%d  ", UnitGetGameX(hItem), UnitGetGameY(hItem));
        }
        else
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    bodyLoc       = %d      x,y           = %d,%d      page          = %d ", ItemGetBodyLoc(hItem), UnitGetGameX(hItem), UnitGetGameY(hItem), ItemGetInvPage(hItem));
        }
        nLen = SStrLen(szBuf);
        if (ItemGetGUID(hItem, &tGuid))
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    tGuid   = %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX \n", tGuid.a[0], tGuid.a[1], tGuid.a[2], tGuid.a[3], tGuid.a[4], tGuid.a[5], tGuid.a[6], tGuid.a[7], tGuid.a[8], tGuid.a[9], tGuid.a[10], tGuid.a[11], tGuid.a[12], tGuid.a[13], tGuid.a[14], tGuid.a[15]);
        }
        nLen = SStrLen(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "    dwCost        = %u", nCost);
    }
    else
    {
        wchar_t wszName[0x100];
        char szName[0x100];
        nLen = SStrLen(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "Item:");
        int nMode = UnitGetMode(hItem);
        sub_00000001403BE0F0(wszName, StrGetStringById(ptItemsTxt->wNameStr));
        sub_00000001403BE0C0(szName, wszName);
        szCode[0] = *((char*)&dwCode + 0) != ' ' ? *((char*)&dwCode + 0) : 0;
        szCode[1] = *((char*)&dwCode + 1) != ' ' ? *((char*)&dwCode + 1) : 0;
        szCode[2] = *((char*)&dwCode + 2) != ' ' ? *((char*)&dwCode + 2) : 0;
        szCode[3] = *((char*)&dwCode + 3) != ' ' ? *((char*)&dwCode + 3) : 0;
        szCode[4] = 0;
        nLen = SStrLen(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "FULLITEM:    dwCode        = %08X '%s' %s ", UnitGetItemCode(hItem), szCode, szName);
        nLen = SStrLen(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "    flags         = %08X     item-version  = %d     mode          = %d ", dwFlags, wVersion, nMode);
        nLen = SStrLen(szBuf);
        if (nMode == 3 || nMode == 5)
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    x,y           = %d,%d  ", UnitGetGameX(hItem), UnitGetGameY(hItem));
        }
        else
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    bodyLoc       = %d     x,y           = %d,%d     page          = %d ", ItemGetBodyLoc(hItem), UnitGetGameX(hItem), UnitGetGameY(hItem), ItemGetInvPage(hItem));
        }
        int nItems = 0;
        if (ITEMS_CheckIfSocketable(hItem))
        {
            Inventory* pInventory = UNITS_GetInventory(hItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 1255);
            if (pInventory)
            {
                UNIT* hFill = INVENTORY_GetFirstItem(pInventory);
                while (hFill)
                {
                    ++nItems;
                    hFill = ItemGetNextItem(hFill);
                }
            }
        }
        int nItemLevel = ItemGetItemLevel(hItem) < 99 ? ItemGetItemLevel(hItem) : 99;
        nLen = SStrLen(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "    invListCount  = %d    itemSeed      = %08X    itemLevelId   = %d    itemModType   = %d %s", nItems, UnitGetDwGameVersion(hItem), nItemLevel, ItemGetQuality(hItem), ItemGetModType(ItemGetQuality(hItem)));
        if (ITEMS_GetVarInvGfxCount(hItem))
        {
            nLen = SStrLen(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    gfxIndex      = %d", ItemGetInvGfxIndex(hItem));
        }
        nLen = SStrLen(szBuf);
        MagicAffixTable* ptAffixes = sub_000000014095E160(ptGame->nDataFlag);
        unsigned long long nPrefixBase = ptAffixes->pPrefixes - ptAffixes->aAffixes.sub_000000014068A280();
        unsigned long long nAutoBase = ptAffixes->pAutoAffixes - ptAffixes->aAffixes.sub_000000014068A280();
        unsigned short wAffix = ItemGetAutoAffix(hItem);
        if (wAffix > nAutoBase)
        {
            wAffix = sub_00000001403A6640(wAffix - nAutoBase);
        }
        if (wAffix)
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    wAffix        = %d", wAffix);
        }
        int nFileIndex = ItemGetFileIndex(hItem);
        int nQuality = ItemGetQuality(hItem);
        int bBadQuality = 0;
        nLen = SStrLen(szBuf);
        switch (nQuality)
        {
        case 1:
        case 3:
            SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d", nFileIndex);
            break;
        case 6:
        case 8:
            SStrPrintf(szBuf + nLen, nSize - nLen, "    rarePrefix    = %d    rareSuffix    = %d", ItemGetRarePrefix(hItem), ItemGetRareSuffix(hItem));
            for (int i = 0; i < 3; ++i)
            {
                wAffix = ItemGetMagicPrefix(hItem, i);
                if (wAffix > nPrefixBase)
                {
                    wAffix -= nPrefixBase;
                }
                nLen = SStrLen(szBuf);
                if (wAffix)
                {
                    SStrPrintf(szBuf + nLen, nSize - nLen, "    magicPrefix[%d] = %d", i, wAffix);
                }
                wAffix = ItemGetMagicSuffix(hItem, i);
                nLen = SStrLen(szBuf);
                if (wAffix)
                {
                    SStrPrintf(szBuf + nLen, nSize - nLen, "    magicSuffix[%d] = %d", i, wAffix);
                }
            }
            break;
        case 9:
            SStrPrintf(szBuf + nLen, nSize - nLen, "    rarePrefix    = %d    rareSuffix    = %d", ItemGetRarePrefix(hItem), ItemGetRareSuffix(hItem));
            break;
        case 4:
            {
                unsigned short wPrefix = ItemGetMagicPrefix(hItem, 0);
                unsigned short wSuffix = ItemGetMagicSuffix(hItem, 0);
                if (wPrefix > nPrefixBase)
                {
                    wPrefix -= nPrefixBase;
                }
                nLen = SStrLen(szBuf);
                SStrPrintf(szBuf + nLen, nSize - nLen, "    magicPrefix   = %d    magicSuffix   = %d", wPrefix, wSuffix);
                break;
            }
        case 7:
            {
                if (ItemGetFileIndex(hItem) < 0)
                {
                    sub_00000001403BE0F0(wszName, StrGetStringById(ptItemsTxt->wNameStr));
                }
                else
                {
                    UniqueItemsTxt* ptUnique = sub_000000014040F100(ptGame->nDataFlag, ItemGetFileIndex(hItem));
                    if (!ptUnique)
                    {
                        sub_00000001403BE0F0(wszName, StrGetStringById(ptItemsTxt->wNameStr));
                    }
                    else
                    {
                        sub_00000001403BE0F0(wszName, StrGetStringById(ptUnique->wNameStr));
                    }
                }
                if (nFileIndex < 0)
                {
                    nFileIndex = 0xFFF;
                }
                nLen = SStrLen(szBuf);
                char szUnique[0x100];
                sub_00000001403BE0C0(szUnique, wszName);
                SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d %s", nFileIndex, szUnique);
                break;
            }
        case 5:
            {
                SetItemsTxt* ptSet = sub_000000014040F000(ptGame->nDataFlag, ItemGetFileIndex(hItem));
                if (nFileIndex < 0)
                {
                    nFileIndex = 0xFFF;
                }
                szSetName[0] = 0;
                if (ptSet->wNameStr)
                {
                    sub_00000001403BE0C0(szSetName, StrGetStringById(ptSet->wNameStr));
                }
                szItemName[0] = 0;
                if (ptSet)
                {
                    sub_00000001403BE0C0(szItemName, StrGetStringById(ptItemsTxt->wNameStr));
                }
                nLen = SStrLen(szBuf);
                SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d %s (%s)", nFileIndex, szItemName, szSetName);
                break;
            }
        case 2:
        default:
            if (nQuality != 2)
            {
                nQuality = 2;
                bBadQuality = 1;
            }
            nLen = SStrLen(szBuf);
            if (ITEMSIsA(hItem, 13))
            {
                wAffix = ItemGetMagicPrefix(hItem, 0);
                if (wAffix > nPrefixBase)
                {
                    wAffix -= nPrefixBase;
                }
                if (wAffix)
                {
                    SStrPrintf(szBuf + nLen, nSize - nLen, "    magicPrefix   = %d", wAffix);
                }
                else
                {
                    SStrPrintf(szBuf + nLen, nSize - nLen, "    magicSuffix   = %d", ItemGetMagicSuffix(hItem, 0));
                }
            }
            nLen = SStrLen(szBuf);
            if (ITEMSIsA(hItem, 40) && !ITEMSIsA(hItem, 7))
            {
                SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d", ItemGetFileIndex(hItem));
            }
            nLen = SStrLen(szBuf);
            if (ITEMSIsA(hItem, 22) || ITEMSIsA(hItem, 18))
            {
                SStrPrintf(szBuf + nLen, nSize - nLen, "    scrollSuffix  = %d", ItemGetMagicSuffix(hItem, 0));
            }
            break;
        }
        if (ITEMSDataGetFlags(hItem) & 0x4000000)
        {
            RunesTxt* ptRunes = ITEMS_GetRunesTxtRecordFromItem(hItem);
            unsigned short wRuneId = ptRunes ? ptRunes->wRuneId : (unsigned short)-1;
            nLen = SStrLen(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    runeId        = %d", wRuneId);
        }
        nLen = SStrLen(szBuf);
        if (dwFlags & 0x10000)
        {
            const char* szPlayerName = ItemGetPlayerNamePtr(hItem);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d    playerLevel   = %d    name          = %s\n", ItemGetFileIndex(hItem), ItemGetEarLevel(hItem), szPlayerName && *szPlayerName ? szPlayerName : "<none>");
        }
        else if (ITEMS_CheckIfFlagIsSet(dwFlags, 0x1000000))
        {
            const char* szPlayerName = ItemGetPlayerNamePtr(hItem);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    name          = %s", szPlayerName && *szPlayerName ? szPlayerName : "<none>");
        }
        nLen = SStrLen(szBuf);
        if (ItemGetGUID(hItem, &tGuid))
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    tGuid   = %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX \n", tGuid.a[0], tGuid.a[1], tGuid.a[2], tGuid.a[3], tGuid.a[4], tGuid.a[5], tGuid.a[6], tGuid.a[7], tGuid.a[8], tGuid.a[9], tGuid.a[10], tGuid.a[11], tGuid.a[12], tGuid.a[13], tGuid.a[14], tGuid.a[15]);
        }
        ItemStatCostTxt* ptStat;
        if (ITEMSIsA(hItem, 50))
        {
            ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, 31);
            int nArmorClass = STATLIST_GetUnitBaseStat(hItem, 31, 0) + ptStat->n18[0];
            ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, 73);
            int nMax = STATLIST_GetUnitBaseStat(hItem, 0x49, 0) + ptStat->n18[0];
            int nMaxDurability = nMax + ptStat->n18[0];
            nLen = SStrLen(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_ARMORCLASS    = %d    STATS_MAXDURABILITY = %d", nArmorClass, nMaxDurability);
            if (nMax != 0)
            {
                ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, 72);
                int nDurability = StatsGetCurrentStat(hItem, 0x48, 0) + ptStat->n18[0];
                nLen = SStrLen(szBuf);
                SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_DURABILITY    = %d", nDurability);
            }
        }
        else if (ITEMSIsA(hItem, 45))
        {
            ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, 73);
            int nMax = STATLIST_GetUnitBaseStat(hItem, 0x49, 0) + ptStat->n18[0];
            int nMaxDurability = nMax + ptStat->n18[0];
            nLen = SStrLen(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_MAXDURABILITY = %d", nMaxDurability);
            if (nMax != 0)
            {
                ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, 72);
                int nDurability = StatsGetCurrentStat(hItem, 0x48, 0) + ptStat->n18[0];
                nLen = SStrLen(szBuf);
                SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_DURABILITY    = %d", nDurability);
            }
        }
        else if (ITEMSIsA(hItem, 4))
        {
            nLen = SStrLen(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_GOLD          = %d", StatsGetCurrentStat(hItem, 14, 0));
        }
        if (ITEMS_CheckIfStackable(hItem))
        {
            nLen = SStrLen(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_QUANTITY      = %d", StatsGetCurrentStat(hItem, 70, 0));
        }
        if (ITEMSDataGetFlags(hItem) & 0x800)
        {
            ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, 194);
            nLen = SStrLen(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_ITEM_NUMSOCKETS = %d", STATLIST_GetUnitBaseStat(hItem, 194, 0));
        }
        StatList* pList;
        int nLists = 0;
        if (ItemGetQuality(hItem) == 5)
        {
            int dwSetStates = 0;
            for (unsigned long long i = 0; i < 5; ++i)
            {
                pList = sub_0000000140912DF0(hItem, g_0000000145D139F0[i], 0x2040);
                if (!pList)
                {
                    pList = sub_0000000140912DF0(hItem, g_0000000145D139F0[i], 0x40);
                }
                if (pList)
                {
                    dwSetStates += 1 << i;
                    nLists = sub_0000000140382210(i + 1);
                }
            }
            nLen = SStrLen(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    setStates = %08X", dwSetStates);
        }
        int bRuneword = 0;
        if (ITEMSDataTestFlagsDebug(hItem, 0x4000000, 1604, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"))
        {
            bRuneword = 1;
            ++nLists;
        }
        for (int i = -1; i < nLists; ++i)
        {
            if (i < 0)
            {
                pList = sub_0000000140912DF0(hItem, 0, 0x40);
            }
            else if (bRuneword && i == nLists - 1)
            {
                pList = StatsGetListWithStateOrFlag(hItem, 171, 0x40);
            }
            else
            {
                pList = sub_0000000140912DF0(hItem, g_0000000145D139F0[i], 0x2040);
                if (!pList)
                {
                    pList = sub_0000000140912DF0(hItem, g_0000000145D139F0[i], 0x40);
                }
            }
            if (pList && !bBadQuality)
            {
                StatEntry aEntries[511];
                int aStats[511] = {};
                int nStats = StatsGetStatsInList(pList, aEntries, 511);
                for (int j = 0; j < nStats; ++j)
                {
                    int nStat = (aEntries[j].nKey >> 16) & 0xFFFF;
                    unsigned short wParam = aEntries[j].nKey & 0xFFFF;
                    ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, nStat);
                    if (!ptStat->nSaveBits[0])
                    {
                        continue;
                    }
                    int nValue = aEntries[j].nValue >> ptStat->nValShift;
                    if (!nValue)
                    {
                        continue;
                    }
                    if (!(nValue - aStats[nStat]))
                    {
                        continue;
                    }
                    aStats[nStat] = nValue;
                    switch (nStat)
                    {
                    case 17:
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 18;
                        ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, nStat);
                        nValue = STATLIST_GetStatValue(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 48:
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 49;
                        ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, nStat);
                        nValue = STATLIST_GetStatValue(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 50:
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 51;
                        ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, nStat);
                        nValue = STATLIST_GetStatValue(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 52:
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 53;
                        ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, nStat);
                        nValue = STATLIST_GetStatValue(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 54:
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 55;
                        ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, nStat);
                        nValue = STATLIST_GetStatValue(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 56;
                        ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, nStat);
                        nValue = STATLIST_GetStatValue(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 57:
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 58;
                        ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, nStat);
                        nValue = STATLIST_GetStatValue(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 59;
                        ptStat = DataTablesGetItemStatCost(ptGame->nDataFlag, nStat);
                        nValue = STATLIST_GetStatValue(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = SStrLen(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", GetStatEnumName(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", GetStatEnumName(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 326:
                        break;
                    default:
                        if (ptStat->n20[0] > 0 || ptStat->nSaveBits[0] > 0)
                        {
                            nLen = SStrLen(szBuf);
                            SStrPrintf(szBuf + nLen, nSize - nLen, "  ");
                            if (ptStat->n20[0] > 0)
                            {
                                nLen = SStrLen(szBuf);
                                SStrPrintf(szBuf + nLen, nSize - nLen, "  wParam = %u", wParam);
                            }
                            if (ptStat->nSaveBits[0] > 0)
                            {
                                nLen = SStrLen(szBuf);
                                SStrPrintf(szBuf + nLen, nSize - nLen, "  %s = %d", GetStatEnumName(nStat), nValue + ptStat->n18[0]);
                                nLen = SStrLen(szBuf);
                                if (ptStat->n18[0])
                                {
                                    SStrPrintf(szBuf + nLen, nSize - nLen, " + %d", ptStat->n18[0]);
                                }
                            }
                            nLen = SStrLen(szBuf);
                            SStrPrintf(szBuf + nLen, nSize - nLen, "\n");
                        }
                        break;
                    }
                }
            }
        }
        nLen = SStrLen(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "    dwCost        = %u", nCost);
    }
    return szBuf;
}
