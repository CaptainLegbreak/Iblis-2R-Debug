// Makes an item again from what was saved of it, with the ones in its sockets.
struct D2AssertSite;
struct Object_1409F4B40;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#include "D2Assert.h"
bool sub_0000000140D85B10(D2AssertSite* pSite, const char* szMessage);   // 0x0000000140D85B10
// iblis: differs the records it takes are written out in this unit
#define BC_VERIFY_MESSAGE(expr, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return sub_0000000140D85B10((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

#pragma pack(push, 1)
struct D2InactiveItemStrc
{
    char _unk0x00[0x8];
    int nExpireFrame;                       // 0x08
    char _unk0x0C[0x4];
    unsigned short nSize;                   // 0x10
    char acData[1];                         // 0x12
};
#pragma pack(pop)
struct D2SavedItemStrc
{
    char _unk0x00[0x14];
    int nSocketed;                          // 0x14
};

int sub_0000000140A4B390(unsigned char, const char*, unsigned long long, int, void*);   // 0x0000000140A4B390
// iblis: differs the records it takes are written out in this unit
UNIT* ITEMSCreateEx(D2GameStrc*, UNIT*, const char*, int, int, void*, int*, int, const char*, int);   // 0x0000000140C05090
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C16700(UNIT*, int);   // 0x0000000140C16700
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
void Inventory_RemoveItem(void*, UNIT*, int);   // 0x0000000140A6B210
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C65920(unsigned char, UNIT*, UNIT*);   // 0x0000000140C65920
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D833C0
UNIT* SUNITINACTIVE_RestoreItem(D2GameStrc* ptGame, UNIT* hUnit, D2InactiveItemStrc* ptInactive)
{
    const char* pData = ptInactive->acData;
    int nSize = ptInactive->nSize;
    D2SavedItemStrc tSaved;
    sub_0000000140A4B390(ptGame->gameVersion, pData, nSize, 1, &tSaved);
    int nUsed;
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
    UNIT* hItem = ITEMSCreateEx(ptGame, hUnit, pData, nSize, 1, &tSaved, &nUsed, 105, __FILE__, __LINE__);
    if (!hItem)
        return nullptr;
    pData += nUsed;
    nSize -= nUsed;
    if (ptInactive->nExpireFrame && ptInactive->nExpireFrame < ptGame->dwGameFrame + 15000)
        sub_0000000140C16700(hItem, ptGame->dwGameFrame + 15000);
    else
        sub_0000000140C16700(hItem, ptInactive->nExpireFrame);
    if (tSaved.nSocketed)
    {
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
        void* hInventory = UNITS_GetInventory((Object_1409F4B40 *)hItem, __FILE__, __LINE__);
        if (!hInventory)
            hInventory = sub_0000000140A6A5A0(hItem);
        int nSocketed = tSaved.nSocketed;
        for (int i = 0; i < nSocketed; ++i)
        {
            sub_0000000140A4B390(ptGame->gameVersion, pData, nSize, 1, &tSaved);
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
            UNIT* hSocketed = ITEMSCreateEx(ptGame, nullptr, pData, nSize, 1, &tSaved, &nUsed, 105, __FILE__, __LINE__);
            if (!hSocketed)
            {
#line 283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
                BC_VERIFY_MESSAGE(0, "Unable to create item");
                return nullptr;
            }
            pData += nUsed;
            nSize -= nUsed;
            Inventory_RemoveItem(hInventory, hSocketed, 1);
            sub_0000000140C65920(ptGame->gameVersion, hSocketed, hItem);
        }
    }
    return hItem;
}
