// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_140997160
{
    char aData[0xC];
};
struct Array_140997160
{
    Element_140997160* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140981800(void*, void*, void*, unsigned char);   // 0x0000000140981800
void sub_000000014093EE50(void*, void*, unsigned char);   // 0x000000014093EE50
void sub_000000014094F4D0(Array_140997160*);   // 0x000000014094F4D0

// 0x0000000140997160
void sub_0000000140997160(Array_140997160* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140981800(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014093EE50(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_000000014094F4D0(pArray);
}
