// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_140395700
{
    char aData[0x68];
};
struct Array_140395700
{
    Element_140395700* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_000000014037FCB0(void*, void*, void*, unsigned char);   // 0x000000014037FCB0
void sub_000000014037F520(void*, void*, unsigned char);   // 0x000000014037F520
void sub_0000000140392D00(Array_140395700*);   // 0x0000000140392D00

// 0x0000000140395700
void sub_0000000140395700(Array_140395700* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_000000014037FCB0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014037F520(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140392D00(pArray);
}
