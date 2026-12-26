// Writes the head of a save made of the chronicle alone, and the chronicle behind it.
#include <cstring>

struct D2AssertSite;
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
#include "D2Assert.h"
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
struct D2SaveHeadStrc
{
    unsigned int dwMagic;                   // 0x00
    int n04;                                // 0x04
    int nVersion;                           // 0x08
    int nChecksum;                          // 0x0C
    unsigned short nBytes;                  // 0x10
    unsigned short n12;                     // 0x12
    unsigned char n14;                      // 0x14
    char ab15[0x2B];                        // 0x15

    D2SaveHeadStrc();   // 0x0000000140485CF0
};
struct D2ChronicleStrc
{
    void* p00;                              // 0x00

    bool SerializeToStream(unsigned char** ppData, unsigned char* pLast) const;   // 0x0000000140B2FAB0
};

int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
D2ChronicleStrc* PlayerGetChronicleData(UNIT*);   // 0x00000001409FD7D0
// iblis: differs the records it takes are written out in this unit
long long sub_0000000140503460(const unsigned char*, const unsigned char*);   // 0x0000000140503460
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DC7170
unsigned short sub_0000000140DC7170_WriteChronicle(D2GameStrc* ptGame, UNIT* hPlayer, unsigned char* pData)
{
    D2SaveHeadStrc tHead;
    memset(&tHead, 0, sizeof(tHead));
    tHead.dwMagic = 0xAA55AA55;
    tHead.n04 = 2;
    tHead.nVersion = 105;
    tHead.nChecksum = 0;
    tHead.n12 = StatsGetCurrentStat(hPlayer, 184, 0);
    tHead.n14 = 2;
    tHead.nBytes = sizeof(tHead);
    unsigned char* pbb = pData + sizeof(tHead);
    unsigned char* last = pData + 0x4000;
    D2ChronicleStrc* chronicle = PlayerGetChronicleData(hPlayer);
#line 1924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    if (!(BC_VERIFIED(chronicle->SerializeToStream(&pbb, last), "chronicle->SerializeToStream(&pbb, last)")))
        return 0;
    tHead.nBytes += (unsigned short)sub_0000000140503460(pData, pbb);
    memcpy(pData, &tHead, sizeof(tHead));
    return tHead.nBytes;
}
