// Reads a client's packed list of things to do with items into the form the server works with.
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
#pragma pack(push, 1)
struct D2PackedListStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned short nBytes;                  // 0x01
    unsigned char abData[1];                // 0x03
};
struct D2TradeItemStrc
{
    int nItemId;                            // 0x00
    int nPage;                              // 0x04
    int nKind;                              // 0x08
    unsigned short nX;                      // 0x0C
    unsigned short nY;                      // 0x0E
};
struct D2TradeListStrc
{
    unsigned char nCmd;                     // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    unsigned char nItems;                   // 0x0D
    D2TradeItemStrc atItems[1];             // 0x0E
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

// 0x0000000140DBB010
bool sub_0000000140DBB010_Unpack(D2GameStrc* ptGame, const D2PackedListStrc* ptPacked, D2TradeListStrc** pptList, D2TradeBufferStrc& tBuffer)
{
    tBuffer.clear();
    D2BitBufferStrc tBits;
    BITMANIP_Initialize(&tBits, &ptPacked->abData[0], ptPacked->nBytes);
    unsigned long long nBits = (unsigned long long)ptPacked->nBytes * 8;
    const unsigned long long nHeadBits = 102;
    if (nBits < nHeadBits)
        return false;
#line 3020 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n01 = BITMANIP_Read(&tBits, 32, __FILE__, __LINE__);
#line 3021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n05 = BITMANIP_Read(&tBits, 32, __FILE__, __LINE__);
#line 3022 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n09 = BITMANIP_Read(&tBits, 32, __FILE__, __LINE__);
#line 3023 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    unsigned char nItems = (unsigned char)BITMANIP_Read(&tBits, 6, __FILE__, __LINE__);
    nBits -= nHeadBits;
    unsigned long long nSize = sizeof(D2TradeListStrc);
    if (nItems)
        nSize = nSize + (nItems - 1) * sizeof(D2TradeItemStrc);
    tBuffer.resize(nSize);
    *pptList = (D2TradeListStrc*)tBuffer.data();
    (*pptList)->nCmd = ptPacked->nCmd;
    (*pptList)->n01 = n01;
    (*pptList)->n05 = n05;
    (*pptList)->n09 = n09;
    (*pptList)->nItems = nItems;
    const unsigned long long nItemBits = 47;
    D2TradeItemStrc* ptItems = &(*pptList)->atItems[0];
    for (unsigned char i = 0; i < nItems; i++)
    {
        if (nBits < nItemBits)
            return false;
        D2TradeItemStrc* ptItem = ptItems + i;
#line 3053 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptItem->nItemId = BITMANIP_Read(&tBits, 32, __FILE__, __LINE__);
#line 3054 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        int nKind = BITMANIP_Read(&tBits, 2, __FILE__, __LINE__);
        UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, ptItem->nItemId);
        ptItem->nKind = sub_0000000140DBAD90(hItem, nKind);
#line 3055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptItem->nPage = sub_0000000140DBAEC0(BITMANIP_Read(&tBits, 5, __FILE__, __LINE__));
#line 3056 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptItem->nX = (unsigned short)BITMANIP_Read(&tBits, 4, __FILE__, __LINE__);
#line 3057 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptItem->nY = (unsigned short)BITMANIP_Read(&tBits, 4, __FILE__, __LINE__);
        nBits -= nItemBits;
    }
#line 3062 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    if (nBits >= 8 || (nBits > 0 && BITMANIP_Read(&tBits, nBits, __FILE__, __LINE__)))
        return false;
    return true;
}
