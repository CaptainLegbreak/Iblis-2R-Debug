// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_140AC72A0
{
    char aData[0x78];
};
struct Array_140AC72A0
{
    Element_140AC72A0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140AB30D0(void*, void*, void*, unsigned char);   // 0x0000000140AB30D0
void sub_000000014093EF10(void*, void*, unsigned char);   // 0x000000014093EF10
void sub_000000014094F710(Array_140AC72A0*);   // 0x000000014094F710

// 0x0000000140AC72A0
void sub_0000000140AC72A0(Array_140AC72A0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140AB30D0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014093EF10(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_000000014094F710(pArray);
}
