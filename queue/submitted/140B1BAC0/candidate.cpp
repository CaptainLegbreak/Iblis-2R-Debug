// Tells whether an item is of none of the kinds a hireling's or filter's flags leave out.
struct UNIT;
struct D2ItemKindFlagsStrc
{
    bool b00;                               // 0x00
    bool b01;                               // 0x01
    bool b02;                               // 0x02
    bool b03;                               // 0x03
    bool b04;                               // 0x04
    bool b05;                               // 0x05
    bool b06;                               // 0x06
    bool b07;                               // 0x07
    bool b08;                               // 0x08
    bool b09;                               // 0x09
};
struct D2ItemKindStrc
{
    bool bSet;                              // 0x00
    int nItemType;                          // 0x04
};
int ITEMSGetType(UNIT* hItem);   // 0x0000000140A42620
// iblis: differs the records it takes are written out in this unit
int ITEMSIsA(UNIT* hItem, int nItemType);   // 0x0000000140A411A0

// 0x0000000140B1BAC0
int sub_0000000140B1BAC0(UNIT* hItem, const D2ItemKindFlagsStrc* ptFlags)
{
    D2ItemKindStrc atKinds[] = { { ptFlags->b02, 2 }, { ptFlags->b03, 24 }, { ptFlags->b04, 25 }, { ptFlags->b05, 26 }, { ptFlags->b06, 27 }, { ptFlags->b06, 35 }, { ptFlags->b07, 15 }, { ptFlags->b08, 16 }, { ptFlags->b09, 19 } };
    unsigned int nKinds = 9;
    int nItemType = ITEMSGetType(hItem);
    if (ptFlags->b01 && ITEMSIsA(hItem, 45) && nItemType != 26 && nItemType != 27 && nItemType != 35 && nItemType != 24 && nItemType != 25)
        return 1;
    if (ptFlags->b00 && ITEMSIsA(hItem, 50) && nItemType != 2 && nItemType != 15 && nItemType != 16 && nItemType != 19)
        return 1;
    for (unsigned int i = 0; i < nKinds; ++i)
    {
        if (nItemType == atKinds[i].nItemType && atKinds[i].bSet)
            return 1;
    }
    return 0;
}
