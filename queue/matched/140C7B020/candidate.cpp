// Sends a client a long list in parts of 45 rows each.
#include <cstring>

struct D2AssertSite;
struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
struct D2SkillRowsStrc;
#include <stdlib.h>
#include "D2Assert.h"
struct D2VerifySite
{
    const char* szFile;                     // 0x00
    int nLine;                              // 0x08
    const char* szMessage;                  // 0x10
    const char* szTitle;                    // 0x18
    const char* szExpression;               // 0x20
    unsigned char eKind;                    // 0x28
};
#define VERIFY_FAILS(expr) \
    ([](...) -> bool { \
        static D2VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert(reinterpret_cast<D2AssertSite*>(&site)); }() && (__debugbreak(), 0))
#define BC_VERIFY(expr) ((expr) || VERIFY_FAILS(expr))
struct D2SkillRowStrc
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
};
const unsigned long long& sub_00000001404856B0(const unsigned long long&, const unsigned long long&);   // 0x00000001404856B0
// iblis: differs the records it takes are written out in this unit
#pragma pack(push, 1)
struct D2GSPacketRow
{
    unsigned short n00;                     // 0x00
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned char n0A;                      // 0x0A
};
struct D2GSPacketSrv87
{
    unsigned char nHeader;                  // 0x00
    unsigned char nKind;                    // 0x01
    int nUnitId;                            // 0x02
    unsigned char nRows;                    // 0x06
    D2GSPacketRow atRows[45];               // 0x07
};
#pragma pack(pop)

UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned long long sub_0000000140C82100(D2SkillRowsStrc*);   // 0x0000000140C82100
D2SkillRowStrc* sub_0000000140C80D50(D2SkillRowsStrc*, unsigned long long);   // 0x0000000140C80D50
int sub_000000014065C780(int*);   // 0x000000014065C780
// iblis: differs the records it takes are written out in this unit
unsigned char sub_0000000140618670(unsigned long long);   // 0x0000000140618670
// iblis: differs the records it takes are written out in this unit
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, const void*, unsigned long long);   // 0x0000000140C7DA80
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C7B020
void sub_0000000140C7B020_SendRows(D2ClientStrc* hClient, D2SkillRowsStrc* ptRows)
{
#line 3689 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY(hClient))
        return;
#line 3693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    UNIT* player = CLIENTS_GetPlayerFromClient(hClient, 0);
    if (!BC_VERIFY(player))
        return;
#line 3698 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    int nUnitId = UnitGetIdEx(player, __FILE__, __LINE__);
    unsigned long long nCount = sub_0000000140C82100(ptRows);
    const unsigned long long nMaxRows = 45;
    div_t tPages = div((int)nCount, nMaxRows);
    unsigned long long nPages = (unsigned long long)tPages.quot + (tPages.rem == 0 ? 0 : 1);
    for (unsigned long long nPage = 0; nPage < nPages; nPage++)
    {
        D2GSPacketSrv87 msg;
        memset(&msg, 0, sizeof(msg));
        msg.nHeader = 0x87;
        msg.nKind = 3;
        msg.nUnitId = nUnitId;
        unsigned long long i = 0;
        for (; i < sub_00000001404856B0(nMaxRows, nCount - nPage * nMaxRows); i++)
        {
            unsigned long long nRow = i;
            unsigned long long nIndex = nPage * nMaxRows + i;
            D2SkillRowStrc& tRow = *sub_0000000140C80D50(ptRows, nIndex);
            D2GSPacketRow& tOut = msg.atRows[nRow];
            tOut.n02 = sub_000000014065C780(&tRow.n08);
            tOut.n0A = tRow.n04;
            tOut.n00 = tRow.n00;
            tOut.n06 = tRow.n06;
        }
        msg.nRows = sub_0000000140618670(i);
        unsigned long long nSize = msg.nRows * sizeof(D2GSPacketRow) + 7;
        D2GAME_PACKETS_SendPacket(hClient, &msg, nSize);
    }
}
