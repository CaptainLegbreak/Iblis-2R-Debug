// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_140395820
{
    char aData[0x60];
};
struct Array_140395820
{
    Element_140395820* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_000000014037FE10(void*, void*, void*, unsigned char);   // 0x000000014037FE10
void sub_000000014037F5E0(void*, void*, unsigned char);   // 0x000000014037F5E0
void sub_0000000140392DC0(Array_140395820*);   // 0x0000000140392DC0

// 0x0000000140395820
void sub_0000000140395820(Array_140395820* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_000000014037FE10(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014037F5E0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140392DC0(pArray);
}
