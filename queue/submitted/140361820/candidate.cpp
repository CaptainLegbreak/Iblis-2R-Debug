// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_140361820
{
    char aData[0x48];
};
struct Array_140361820
{
    Element_140361820* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140351AD0(void*, void*, void*, unsigned char);   // 0x0000000140351AD0
void sub_0000000140351520(void*, void*, unsigned char);   // 0x0000000140351520
void sub_0000000140360560(Array_140361820*);   // 0x0000000140360560

// 0x0000000140361820
void sub_0000000140361820(Array_140361820* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140351AD0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_0000000140351520(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140360560(pArray);
}
