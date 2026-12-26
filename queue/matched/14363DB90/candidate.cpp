#include "D2Assert.h"
#include <intrin.h>

#define BC_ASSERT_TEXT(expr, text) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0)))

enum class E8 : unsigned char;
struct Object_14363F5E0;
struct Object_14363F5E0_6;
struct Object_14363F5E0_7;
struct Object_143620160;
struct Object_14365E300;
struct Object_14365E300_1;
struct Object_1437D1B60;
struct Key_14363DB90
{
    unsigned char a00[9];               // 0x00
};
struct Location_14363DB90
{
    unsigned long long nOffset;         // 0x00
    unsigned int nSize;                 // 0x08
    int _unk0x0C;
};
struct Segment_14363DB90
{
    unsigned long long nBase;           // 0x00
    unsigned int nSize;                 // 0x08
};
struct Lock_14365DF40
{
    Lock_14365DF40(void*, void*);   // 0x000000014365DF40
    ~Lock_14365DF40();   // 0x000000014365E000
    char a00[0x140];
};
#pragma pack(push, 1)
struct Slot_14363DB90
{
    unsigned int n00;                   // 0x00
    Key_14363DB90 t04;                  // 0x04
    unsigned char a0D[5];               // 0x0D
    unsigned int n12;                   // 0x12
    E8 n16;                             // 0x16
    unsigned char _unk0x17;
};
struct Block_14363DB90
{
    Slot_14363DB90 a00[21];             // 0x00
    char _unk0x1F8[8];
};
#pragma pack(pop)
struct Table_14363DB90
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* _unk0x10;
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    char* p48;                          // 0x48
    void* _unk0x50[3];
    Block_14363DB90* p68;               // 0x68
    unsigned int n70;                   // 0x70
};

extern const int g_000000014826FEB8;   // 0x000000014826FEB8
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* Write40_140AF7BB0(Object_143620160*, unsigned long long);   // 0x0000000143620160
void sub_000000014363F5E0(Object_14363F5E0*, void*, void*, Object_14363F5E0_6*, Object_14363F5E0_7*);   // 0x000000014363F5E0
void* sub_0000000143645140(void*);   // 0x0000000143645140
int sub_000000014364F680(void*, void*, int);   // 0x000000014364F680
int sub_000000014365E300(Object_14365E300_1*, unsigned char, void*, Object_14365E300*);   // 0x000000014365E300
int sub_00000001437D1B60(Object_1437D1B60*, unsigned char, long long, unsigned long long);   // 0x00000001437D1B60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363DB90
int sub_000000014363DB90(Table_14363DB90* pArg1, Key_14363DB90* pKey, E8 nState, Segment_14363DB90* pSegment, Location_14363DB90* pOld)
{
    if (nState != (E8)3 && !pSegment)
    {
        return 10;
    }
    Lock_14365DF40 tLock(pArg1->p00, pArg1->p08);
    unsigned int targetBlockIndex = 0;
    unsigned int nSlot = 0;
    sub_000000014363F5E0((Object_14363F5E0*)pArg1, pKey, &tLock, (Object_14363F5E0_6*)&targetBlockIndex, (Object_14363F5E0_7*)&nSlot);
    if (nSlot == 21)
    {
#line 714 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
        BC_ASSERT_TEXT(targetBlockIndex == pArg1->n70, "targetBlockIndex == m_updateCount");
        return 15;
    }
    Location_14363DB90 tLocation = *(Location_14363DB90*)sub_0000000143645140(&tLock);
    if (pOld)
    {
        *pOld = tLocation;
    }
    Location_14363DB90 tNew;
    if (pSegment)
    {
        tNew.nOffset = tLocation.nOffset + pSegment->nBase;
        tNew.nSize = pSegment->nSize;
    }
    bool bDone = false;
    int nError = sub_000000014365E300((Object_14365E300_1*)&tLock, (unsigned char)nState, &tNew, (Object_14365E300*)&bDone);
    if (nError || bDone)
    {
        return nError;
    }
    Block_14363DB90* pBlocks = pArg1->p68;
    Slot_14363DB90* pSlots = pBlocks[targetBlockIndex].a00;
    Slot_14363DB90& targetUpdateSlot = pSlots[nSlot];
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    BC_ASSERT_TEXT(targetUpdateSlot.n00 == 0, "targetUpdateSlot.hash == 0");
    targetUpdateSlot.t04 = *pKey;
    targetUpdateSlot.n16 = nState;
    Write40_140AF7BB0((Object_143620160*)targetUpdateSlot.a0D, tNew.nOffset);
    targetUpdateSlot.n12 = tNew.nSize;
    unsigned int nHash = sub_000000014364F680(&targetUpdateSlot.t04, (void*)19, 0);
    nHash |= 0x80000000;
    _mm_mfence();
    targetUpdateSlot.n00 = nHash;
    if (nSlot == 20 && targetBlockIndex % 8 == 7)
    {
        int nResult = g_000000014826FEB8;
        unsigned int nFirst = targetBlockIndex - 7;
        char* pFirst = (char*)pBlocks[nFirst].a00;
        unsigned int nBytes = 0x1000;
        long long nOffset = pFirst - pArg1->p48;
        int nWritten = sub_00000001437D1B60((Object_1437D1B60*)&pArg1->n18, 0, nOffset, 0x1000);
        nResult = nWritten;
        if (!sub_000000014033AD30(&nResult))
        {
            char szError[256];
            sub_0000000143537150(szError, &nResult);
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 792, "Failed to synchronize KMT data. Error (%u): %s", nResult, szError);
        }
    }
    return 0;
}
