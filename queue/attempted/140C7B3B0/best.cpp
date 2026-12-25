// Tells a client of a monster: where it is, what it does, how it looks, whether it is a champion or a boss, and the numbers he may know.
#include "D2Assert.h"

// iblis: std:c++17
struct D2ClientStrc;
struct D2StatListStrc;
extern const unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2BitBufStrc
{
    void* ap00[5];                          // 0x00
};
struct D2StatEntryStrc
{
    int nLayerStat;                         // 0x00
    int nValue;                             // 0x04
};
struct D2MonsterLevelOverrideStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char ab09[55];                          // 0x09

    D2MonsterLevelOverrideStrc();   // 0x0000000140A04F50
};
struct D2ItemStatCostTxt
{
    char _unk0x000[0x4];
    unsigned char anFlags[4];               // 0x004
    unsigned char bSendBits;                // 0x008
    unsigned char bSendParamBits;           // 0x009
};
struct UNIT
{
    char _unk0x000[0xE8];
    int nE8;                                // 0x0E8
    unsigned int nEC;                       // 0x0EC
};
#pragma pack(push, 1)
struct D2GSPacketSrvAC
{
    unsigned char nHeader;                  // 0x00
    int nUnitId;                            // 0x01
    unsigned short nClass;                  // 0x05
    unsigned short nX;                      // 0x07
    unsigned short nY;                      // 0x09
    unsigned char nLife;                    // 0x0B
    unsigned char nSize;                    // 0x0C
    unsigned char abData[244];              // 0x0D
};
#pragma pack(pop)
enum { SCMD_NEWMONSTER_BUF_SIZE = 244 };

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
unsigned char MONSTERMODE_GetHpPercent128(UNIT*);   // 0x0000000140E76D40
void BITMANIP_Initialize(D2BitBufStrc*, unsigned char*, int);   // 0x00000001419F3AF0
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void BitBufferPushInt(D2BitBufStrc*, unsigned int, unsigned int, const char*, int);   // 0x00000001419F3BD0
int sub_0000000140E03AD0(UNIT*);   // 0x0000000140E03AD0
unsigned char* sub_00000001403A8F70(UNIT*);   // 0x00000001403A8F70
unsigned int sub_0000000140B196D0(UNIT*, int);   // 0x0000000140B196D0
int sub_0000000140507130(unsigned int);   // 0x0000000140507130
int sub_0000000140CA9790(UNIT*);   // 0x0000000140CA9790
int sub_00000001409F5900(UNIT*);   // 0x00000001409F5900
void sub_0000000140C7E5F0(D2BitBufStrc*, int);   // 0x0000000140C7E5F0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
short sub_0000000140A80850(UNIT*);   // 0x0000000140A80850
unsigned char* MONSTERUNIQUE_GetUMods(UNIT*);   // 0x0000000140A80730
unsigned short sub_0000000140A808D0(UNIT*);   // 0x0000000140A808D0
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
int sub_0000000140E03C40(UNIT*, unsigned short);   // 0x0000000140E03C40
bool sub_0000000140E04800(UNIT*, D2MonsterLevelOverrideStrc*);   // 0x0000000140E04800
bool sub_0000000140485DD0(unsigned char);   // 0x0000000140485DD0
bool sub_0000000140C81F40(unsigned char);   // 0x0000000140C81F40
int UnitTestFlagEx(UNIT*, int);   // 0x00000001409F3980
D2StatListStrc* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
int StatsGetStatsInList(D2StatListStrc*, D2StatEntryStrc*, int);   // 0x00000001409156D0
D2ItemStatCostTxt* sub_0000000140506D80(unsigned char, int);   // 0x0000000140506D80
unsigned long long BITMANIP_GetSize(D2BitBufStrc*);   // 0x00000001419F3B90
void sub_0000000140C7DA80(D2ClientStrc*, const void*, unsigned long long);   // 0x0000000140C7DA80

// 0x0000000140C7B3B0
void SCMD_SendMonsterAssign(D2ClientStrc* hClient, UNIT* hUnit)
{
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
#line 3827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(UnitGetClassEx(hUnit, "D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Game\\\\SCmd.cpp", 3827u) >= 0 && UnitGetClassEx(hUnit, "D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Game\\\\SCmd.cpp", 3827u) <= 32767);
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    D2GSPacketSrvAC msg;
    msg.nHeader = 0xAC;
#line 3833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    msg.nUnitId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
    msg.nClass = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    msg.nX = UnitGetGameX(hUnit);
    msg.nY = UnitGetGameY(hUnit);
    msg.nLife = MONSTERMODE_GetHpPercent128(hUnit);
    D2BitBufStrc tBuffer;
    D2BitBufStrc* ptBuffer = &tBuffer;
    BITMANIP_Initialize(ptBuffer, msg.abData, sizeof(msg.abData));
    int nMode = UnitGetMode(hUnit);
    if (nMode == 8)
    {
#line 3851 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 8, 4, __FILE__, __LINE__);
    }
    else if (nMode == 9)
    {
#line 3855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 9, 4, __FILE__, __LINE__);
    }
    else if (nMode == 12 || nMode == 0)
    {
#line 3859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, nMode, 4, __FILE__, __LINE__);
    }
    else
    {
#line 3863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 1, 4, __FILE__, __LINE__);
    }
    if (sub_0000000140E03AD0(hUnit))
    {
#line 3868 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 1, 1, __FILE__, __LINE__);
        unsigned char* pbPieces = sub_00000001403A8F70(hUnit);
        if (pbPieces)
        {
            for (int i = 0; i < 16; i++)
            {
                unsigned char bPiece = pbPieces[i];
                unsigned int nPieces = sub_0000000140B196D0(hUnit, i);
                int nSize = nPieces < 3 ? 1 : sub_0000000140507130(nPieces - 1);
#line 3877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                D2_ASSERT(bPiece >= 0 && bPiece < (1 << nSize));
#line 3878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                BitBufferPushInt(ptBuffer, (unsigned char)bPiece, (int)(unsigned char&)nSize, __FILE__, __LINE__);
            }
        }
    }
    else
    {
#line 3884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 0, 1, __FILE__, __LINE__);
    }
    if (sub_0000000140CA9790(hUnit) || sub_00000001409F5900(hUnit))
    {
#line 3894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 1, 1, __FILE__, __LINE__);
        sub_0000000140C7E5F0(ptBuffer, MonsterUniqueTestFlag(hUnit, 4));
        sub_0000000140C7E5F0(ptBuffer, MonsterUniqueTestFlag(hUnit, 8));
        sub_0000000140C7E5F0(ptBuffer, MonsterUniqueTestFlag(hUnit, 2));
        sub_0000000140C7E5F0(ptBuffer, MonsterUniqueTestFlag(hUnit, 16));
        sub_0000000140C7E5F0(ptBuffer, MonsterUniqueTestFlag(hUnit, 64));
        sub_0000000140C7E5F0(ptBuffer, MonsterUniqueTestFlag(hUnit, 512));
        sub_0000000140C7E5F0(ptBuffer, MonsterUniqueTestFlag(hUnit, 1024));
        if (MonsterUniqueTestFlag(hUnit, 2))
        {
#line 3906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, sub_0000000140A80850(hUnit), 16, __FILE__, __LINE__);
        }
        unsigned char* pnMods = MONSTERUNIQUE_GetUMods(hUnit);
        if (pnMods)
        {
            for (int i = 0; i < 9; i++)
            {
                if (!pnMods[i])
                    break;
#line 3918 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                BitBufferPushInt(ptBuffer, pnMods[i], 8, __FILE__, __LINE__);
            }
        }
#line 3921 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 0, 8, __FILE__, __LINE__);
#line 3923 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, sub_0000000140A808D0(hUnit), 16, __FILE__, __LINE__);
        int bHireling = 0;
        UNIT* hOwner = AIGENERAL_GetMinionOwner(hUnit);
        if (hOwner && UnitGetType(hOwner) == 0 && sub_0000000140D771C0(hOwner, msg.nUnitId) == 7)
        {
            bHireling = 1;
#line 3932 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, 1, 1, __FILE__, __LINE__);
#line 3933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, UnitGetIdEx(hOwner, __FILE__, __LINE__), 32, __FILE__, __LINE__);
        }
        if (!bHireling)
        {
#line 3938 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, 0, 1, __FILE__, __LINE__);
        }
    }
    else
    {
#line 3943 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 0, 1, __FILE__, __LINE__);
    }
    if (sub_0000000140E03C40(hUnit, 4))
    {
        D2MonsterLevelOverrideStrc tOverride;
        if (sub_0000000140E04800(hUnit, &tOverride))
        {
#line 3952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, 1, 1, __FILE__, __LINE__);
            const int nBitsA = 2;
            const int nBitsB = 2;
            D2MonsterLevelOverrideStrc& tLook = tOverride;
#line 3962 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, tLook.n00, nBitsA, __FILE__, __LINE__);
#line 3963 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, sub_0000000140485DD0(tLook.n08), nBitsB, __FILE__, __LINE__);
#line 3964 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, sub_0000000140C81F40(tLook.n01), 4, __FILE__, __LINE__);
#line 3965 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, tLook.n04, 1, __FILE__, __LINE__);
        }
        else
        {
#line 3970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, 0, 1, __FILE__, __LINE__);
        }
    }
    else
    {
#line 3976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 0, 1, __FILE__, __LINE__);
    }
    if (UnitTestFlagEx(hUnit, 0x400) && hUnit->nE8 == 0)
    {
#line 3981 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 1, 1, __FILE__, __LINE__);
        unsigned int nOwnerId = hUnit->nEC & 0x8FFFFFFF;
#line 3985 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, nOwnerId, 31, __FILE__, __LINE__);
    }
    else
    {
#line 3989 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 0, 1, __FILE__, __LINE__);
    }
    int bSentAny = 0;
    D2StatListStrc* ptStatList = sub_0000000140912DF0(hUnit, 0, 64);
    if (ptStatList)
    {
        D2StatEntryStrc atStats[16];
        int nStats = StatsGetStatsInList(ptStatList, atStats, 16);
        if (nStats > 0)
        {
            for (int i = 0; i < nStats; i++)
            {
                int nStat = (atStats[i].nLayerStat >> 16) & 0xFFFF;
                unsigned short wParam = atStats[i].nLayerStat & 0xFFFF;
                int nValue = atStats[i].nValue;
                D2ItemStatCostTxt* ptStat = sub_0000000140506D80(nVersion, nStat);
                if (!ptStat)
                    continue;
                if (!(ptStat->anFlags[0] & gdwBitMasks[0]))
                    continue;
                if (ptStat->bSendBits <= 0)
                    continue;
                if (ptStat->bSendBits < 32)
                {
                    if (ptStat->anFlags[0] & gdwBitMasks[1])
                    {
#line 4031 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                        D2_ASSERT(nValue > -(1 << (ptStat->bSendBits - 1)) && nValue < (1 << (ptStat->bSendBits - 1)));
                    }
                    else
                    {
#line 4035 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                        D2_ASSERT(nValue >= 0 && nValue < (1 << ptStat->bSendBits));
                    }
                }
                if (!bSentAny)
                {
                    bSentAny = 1;
#line 4042 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                    BitBufferPushInt(ptBuffer, 1, 1, __FILE__, __LINE__);
                }
#line 4045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                BitBufferPushInt(ptBuffer, nStat, 9, __FILE__, __LINE__);
                if (ptStat->bSendParamBits)
                {
#line 4048 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                    D2_ASSERT(wParam < (1 << ptStat->bSendParamBits));
#line 4049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                    BitBufferPushInt(ptBuffer, wParam, ptStat->bSendParamBits, __FILE__, __LINE__);
                }
#line 4051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                BitBufferPushInt(ptBuffer, nValue, ptStat->bSendBits, __FILE__, __LINE__);
            }
            if (bSentAny)
            {
#line 4056 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                BitBufferPushInt(ptBuffer, 511, 9, __FILE__, __LINE__);
            }
            else
            {
#line 4060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                BitBufferPushInt(ptBuffer, 0, 1, __FILE__, __LINE__);
            }
        }
        else
        {
#line 4065 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
            BitBufferPushInt(ptBuffer, 0, 1, __FILE__, __LINE__);
        }
    }
    if (!bSentAny)
    {
#line 4071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        BitBufferPushInt(ptBuffer, 0, 1, __FILE__, __LINE__);
    }
    unsigned long long len = BITMANIP_GetSize(ptBuffer) + (msg.abData - (unsigned char*)&msg);
#line 4075 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(len < SCMD_NEWMONSTER_BUF_SIZE);
    msg.nSize = len;
    sub_0000000140C7DA80(hClient, &msg, len);
}
