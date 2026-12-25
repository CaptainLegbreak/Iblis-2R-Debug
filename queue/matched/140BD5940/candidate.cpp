// Reads the items of an old save, leaves out the ones that are there twice, and gives them to the player or his corpse with what is in their sockets.
#include "D2Assert.h"
#include <cstring>

struct D2AssertSite;
struct UNIT;
// iblis: std:c++17
#include <string.h>
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
};
// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
enum { PLAYER_SAVE_PREVIOUS_VERSION19 = 96 };
#pragma pack(push, 1)
struct D2LegacyItemSave
{
    unsigned char n00;                      // 0x00
    unsigned char nSocketed;                // 0x01
    unsigned int dwCode;                    // 0x02
    int nItemClass;                         // 0x06
    char ab0A[0x16];                        // 0x0A
    unsigned int dwFlags;                   // 0x20
    char ab24[4];                           // 0x24
    unsigned int n28;                       // 0x28
    unsigned int n2C;                       // 0x2C
    char ab30[0x41];                        // 0x30
    unsigned int dwSeed;                    // 0x71
};
#pragma pack(pop)
struct D2LegacyItemSeen
{
    unsigned int dwSeed;                    // 0x00
    unsigned int dwFlags;                   // 0x04
    unsigned int dwCode;                    // 0x08
    unsigned int n28;                       // 0x0C
    unsigned int n2C;                       // 0x10
};

int PLRSAVE_ReadLegacyItemData(unsigned char, D2LegacyItemSave*, unsigned short*);   // 0x0000000140BD4E60
// iblis: differs the records it takes are written out in this unit
int PLRSAVE_CreateAndPlaceLegacyCorpseItem(D2GameStrc*, void*, D2LegacyItemSave*, UNIT**, int*, unsigned int);   // 0x0000000140BD0A40
// iblis: differs the records it takes are written out in this unit
int PLRSAVE_CreateAndPlaceLegacyPlayerItem(D2GameStrc*, void*, D2LegacyItemSave*, UNIT**, int*);   // 0x0000000140BCFF30
// iblis: differs the records it takes are written out in this unit

// 0x0000000140BD5940
int PLRSAVE_ReadLegacyItems(D2GameStrc* ptGame, void* ptClient, unsigned short* pwData, unsigned int dwVersion, int nBytesLeft, int bCorpse, int* pnBytesRead)
{
    int nBytesRead = 0;
    int nSize;
    int nError;
    int nSeen;
    D2LegacyItemSeen atSeen[1024];
    D2LegacyItemSave tItem;
#line 3602 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    BC_VERIFIED(!"Old character format", "!\"Old character format\"");
    if (*pwData != 0x4D4A)
        return 14;
    pwData = pwData + 1;
    nBytesLeft = nBytesLeft - sizeof(unsigned short);
    nBytesRead = nBytesRead + sizeof(unsigned short);
    unsigned short nItems = *pwData;
    pwData = pwData + 1;
    nBytesLeft = nBytesLeft - sizeof(unsigned short);
    nBytesRead = nBytesRead + sizeof(unsigned short);
    nSeen = 0;
    for (unsigned int i = 0; i < nItems; i++)
    {
        memset(&tItem, 0, sizeof(tItem));
#line 3643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT(dwVersion <= PLAYER_SAVE_PREVIOUS_VERSION19);
            if (*pwData != 0x4D4A)
                return 14;
            pwData = pwData + 1;
            nBytesLeft = nBytesLeft - sizeof(unsigned short);
            nBytesRead = nBytesRead + sizeof(unsigned short);
            nSize = PLRSAVE_ReadLegacyItemData(ptGame->gameVersion, &tItem, pwData);
            pwData = (unsigned short*)((unsigned char*)pwData + nSize);
            nBytesLeft = nBytesLeft - nSize;
            nBytesRead = nBytesRead + nSize;
        if (tItem.nItemClass == -1)
        {
            for (int j = 0; j < tItem.nSocketed; j++)
            {
                memset(&tItem, 0, sizeof(tItem));
#line 3668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT(dwVersion <= PLAYER_SAVE_PREVIOUS_VERSION19);
            if (*pwData != 0x4D4A)
                return 14;
            pwData = pwData + 1;
            nBytesLeft = nBytesLeft - sizeof(unsigned short);
            nBytesRead = nBytesRead + sizeof(unsigned short);
            nSize = PLRSAVE_ReadLegacyItemData(ptGame->gameVersion, &tItem, pwData);
            pwData = (unsigned short*)((unsigned char*)pwData + nSize);
            nBytesLeft = nBytesLeft - nSize;
            nBytesRead = nBytesRead + nSize;
            }
            continue;
        }
        int bSeen = 0;
        for (int k = 0; k < nSeen; k++)
        {
            if (tItem.dwSeed == atSeen[k].dwSeed && tItem.dwFlags == atSeen[k].dwFlags && tItem.dwCode == atSeen[k].dwCode && tItem.n28 == atSeen[k].n28 && tItem.n2C == atSeen[k].n2C)
            {
                bSeen = 1;
            for (int j = 0; j < tItem.nSocketed; j++)
            {
                memset(&tItem, 0, sizeof(tItem));
#line 3697 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT(dwVersion <= PLAYER_SAVE_PREVIOUS_VERSION19);
            if (*pwData != 0x4D4A)
                return 14;
            pwData = pwData + 1;
            nBytesLeft = nBytesLeft - sizeof(unsigned short);
            nBytesRead = nBytesRead + sizeof(unsigned short);
            nSize = PLRSAVE_ReadLegacyItemData(ptGame->gameVersion, &tItem, pwData);
            pwData = (unsigned short*)((unsigned char*)pwData + nSize);
            nBytesLeft = nBytesLeft - nSize;
            nBytesRead = nBytesRead + nSize;
            }
                break;
            }
            atSeen[nSeen].dwSeed = tItem.dwSeed;
            atSeen[nSeen].dwFlags = tItem.dwFlags;
            atSeen[nSeen].dwCode = tItem.dwCode;
            atSeen[nSeen].n28 = tItem.n28;
            atSeen[nSeen].n2C = tItem.n2C;
            nSeen++;
        }
        if (bSeen)
            continue;
        int nSockets = 0;
        UNIT* hItem = nullptr;
        int bFailed = 0;
        if (bCorpse)
        {
            nError = PLRSAVE_CreateAndPlaceLegacyCorpseItem(ptGame, ptClient, &tItem, &hItem, &nSockets, dwVersion);
            if (nError)
                return nError;
        }
        else
        {
            nError = PLRSAVE_CreateAndPlaceLegacyPlayerItem(ptGame, ptClient, &tItem, &hItem, &nSockets);
            if (nError)
                continue;
        }
        for (int j = 0; j < nSockets; j++)
        {
            memset(&tItem, 0, sizeof(tItem));
#line 3777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT(dwVersion <= PLAYER_SAVE_PREVIOUS_VERSION19);
            if (*pwData != 0x4D4A)
                return 14;
            pwData = pwData + 1;
            nBytesLeft = nBytesLeft - sizeof(unsigned short);
            nBytesRead = nBytesRead + sizeof(unsigned short);
            nSize = PLRSAVE_ReadLegacyItemData(ptGame->gameVersion, &tItem, pwData);
            pwData = (unsigned short*)((unsigned char*)pwData + nSize);
            nBytesLeft = nBytesLeft - nSize;
            nBytesRead = nBytesRead + nSize;
            if (tItem.nItemClass == -1)
                continue;
            if (bCorpse)
            {
                int nInner;
                nError = PLRSAVE_CreateAndPlaceLegacyCorpseItem(ptGame, ptClient, &tItem, &hItem, &nInner, dwVersion);
                if (nError)
                    return nError;
            }
            else if (!bFailed)
            {
                int nInner;
                nError = PLRSAVE_CreateAndPlaceLegacyPlayerItem(ptGame, ptClient, &tItem, &hItem, &nInner);
                if (nError)
                    return nError;
            }
        }
    }
    *pnBytesRead = nBytesRead;
    return 0;
}
