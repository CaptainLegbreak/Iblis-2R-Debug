// Reads a client's packed trade, items first and then what else it moves, into the form the server works with.
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
struct D2BitBufferStrc
{
    unsigned char* pBits;                   // 0x00
    unsigned long long nBytes;              // 0x08
    unsigned long long nPos;                // 0x10
    unsigned long long nBit;                // 0x18
    int bFull;                              // 0x20
};
enum class D2TradeOther : unsigned char;
#pragma pack(push, 1)
struct D2PackedTradeStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned short nBytes;                  // 0x01
    unsigned char abData[1];                // 0x03
};
struct D2TradeMoveStrc
{
    int nItemId;                            // 0x00
    int nPage;                              // 0x04
    int nKind;                              // 0x08
    unsigned short nX;                      // 0x0C
    unsigned short nY;                      // 0x0E
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    int n15;                                // 0x15
};
struct D2TradeOtherStrc
{
    int nItemId;                            // 0x00
    D2TradeOther nKind;                     // 0x04
    unsigned char nBodyLoc;                 // 0x05
    unsigned char nPage;                    // 0x06
    unsigned char nX;                       // 0x07
    unsigned char nY;                       // 0x08
};
struct D2TradeCommandStrc
{
    unsigned char nCmd;                     // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    unsigned char nMoves;                   // 0x0C
    unsigned char nOthers;                  // 0x0D
};
#pragma pack(pop)
struct D2TradeBufferStrc
{
    void* p00;                              // 0x00

    void clear();   // 0x00000001404863D0
    void resize(unsigned long long nSize);   // 0x0000000140486560
    unsigned char* data();   // 0x0000000140486430
};

void BITMANIP_Initialize(D2BitBufferStrc*, const unsigned char*, unsigned long long);   // 0x00000001419F3AF0
// iblis: differs the records it takes are written out in this unit
unsigned int BITMANIP_Read(D2BitBufferStrc*, unsigned long long, const char*, int);   // 0x00000001419F3F20
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DBAD90(UNIT*, int);   // 0x0000000140DBAD90
int sub_0000000140DBAEC0(int);   // 0x0000000140DBAEC0
D2TradeOther sub_0000000140DBAFC0(int);   // 0x0000000140DBAFC0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DBA3C0
bool sub_0000000140DBA3C0_UnpackTrade(D2GameStrc* ptGame, const D2PackedTradeStrc* ptPacked, D2TradeCommandStrc** pptTrade, D2TradeBufferStrc& tBuffer)
{
    tBuffer.clear();
    D2BitBufferStrc tBits;
    BITMANIP_Initialize(&tBits, &ptPacked->abData[0], ptPacked->nBytes);
    unsigned long long nBits = (unsigned long long)ptPacked->nBytes * 8;
    const unsigned long long nHeadBits = 79;
    if (nBits < nHeadBits)
        return false;
#line 2875 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n01 = BITMANIP_Read(&tBits, 32, __FILE__, __LINE__);
#line 2876 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n05 = BITMANIP_Read(&tBits, 32, __FILE__, __LINE__);
#line 2877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n09 = BITMANIP_Read(&tBits, 1, __FILE__, __LINE__);
#line 2878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n0A = BITMANIP_Read(&tBits, 1, __FILE__, __LINE__);
#line 2879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n0B = BITMANIP_Read(&tBits, 1, __FILE__, __LINE__);
#line 2880 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    unsigned char nMoves = (unsigned char)BITMANIP_Read(&tBits, 6, __FILE__, __LINE__);
#line 2881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    unsigned char nOthers = (unsigned char)BITMANIP_Read(&tBits, 6, __FILE__, __LINE__);
    nBits -= nHeadBits;
    unsigned long long nSize = sizeof(D2TradeCommandStrc);
    if (nMoves)
        nSize = nSize + nMoves * sizeof(D2TradeMoveStrc);
    if (nOthers)
        nSize = nSize + nOthers * sizeof(D2TradeOtherStrc);
    tBuffer.resize(nSize);
    *pptTrade = (D2TradeCommandStrc*)tBuffer.data();
    (*pptTrade)->nCmd = ptPacked->nCmd;
    (*pptTrade)->n01 = n01;
    (*pptTrade)->n05 = n05;
    (*pptTrade)->n09 = (unsigned char)n09;
    (*pptTrade)->n0A = (unsigned char)n0A;
    (*pptTrade)->n0B = (unsigned char)n0B;
    (*pptTrade)->nMoves = nMoves;
    (*pptTrade)->nOthers = nOthers;
    const unsigned long long nMoveBits = 47;
    const unsigned long long nKindBits = 3;
    const unsigned long long nValueBits = 32;
    D2TradeMoveStrc* ptMoves = (D2TradeMoveStrc*)(*pptTrade + 1);
    for (unsigned char i = 0; i < nMoves; i++)
    {
        D2TradeMoveStrc* ptMove = ptMoves + i;
        if (nBits < nMoveBits)
            return false;
#line 2923 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptMove->nItemId = BITMANIP_Read(&tBits, 32, __FILE__, __LINE__);
#line 2924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        int nKind = BITMANIP_Read(&tBits, 2, __FILE__, __LINE__);
        UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, ptMove->nItemId);
        ptMove->nKind = sub_0000000140DBAD90(hItem, nKind);
#line 2925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptMove->nPage = sub_0000000140DBAEC0(BITMANIP_Read(&tBits, 5, __FILE__, __LINE__));
#line 2926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptMove->nX = (unsigned short)BITMANIP_Read(&tBits, 4, __FILE__, __LINE__);
#line 2927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptMove->nY = (unsigned short)BITMANIP_Read(&tBits, 4, __FILE__, __LINE__);
        ptMove->n10 = -1;
        nBits -= nMoveBits;
        if (ptMove->nPage & 0x800)
        {
            if (nBits < nKindBits)
                return false;
            nBits -= nKindBits;
#line 2940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            ptMove->n14 = (unsigned char)BITMANIP_Read(&tBits, 3, __FILE__, __LINE__);
            if (ptMove->n14)
            {
                if (nBits < nValueBits)
                    return false;
#line 2948 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                ptMove->n15 = BITMANIP_Read(&tBits, 32, __FILE__, __LINE__);
                nBits -= nValueBits;
            }
        }
    }
    const unsigned long long nOtherBits = 42;
    D2TradeOtherStrc* ptOthers = (D2TradeOtherStrc*)(ptMoves + nMoves);
    for (unsigned char i = 0; i < nOthers; i++)
    {
        D2TradeOtherStrc* ptOther = ptOthers + i;
        if (nBits < nOtherBits)
            return false;
#line 2965 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptOther->nItemId = BITMANIP_Read(&tBits, 32, __FILE__, __LINE__);
#line 2966 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptOther->nKind = sub_0000000140DBAFC0(BITMANIP_Read(&tBits, 2, __FILE__, __LINE__));
        switch (ptOther->nKind)
        {
        case (D2TradeOther)0:
#line 2970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            ptOther->nX = (unsigned char)BITMANIP_Read(&tBits, 4, __FILE__, __LINE__);
#line 2971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            ptOther->nY = (unsigned char)BITMANIP_Read(&tBits, 4, __FILE__, __LINE__);
            ptOther->nPage = 0;
            break;
        case (D2TradeOther)2:
#line 2975 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            ptOther->nX = (unsigned char)BITMANIP_Read(&tBits, 8, __FILE__, __LINE__);
            break;
        case (D2TradeOther)1:
#line 2978 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            ptOther->nBodyLoc = (unsigned char)BITMANIP_Read(&tBits, 8, __FILE__, __LINE__);
            break;
        default:
            return false;
        }
        nBits -= nOtherBits;
    }
#line 2989 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    if (nBits >= 8 || (nBits != 0 && BITMANIP_Read(&tBits, nBits, __FILE__, __LINE__)))
        return false;
    return true;
}
