// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_1403959D0
{
    char aData[0x1C];
};
struct Array_1403959D0
{
    Element_1403959D0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void* sub_000000014037FFF0(void*, void*, void*, unsigned char);   // 0x000000014037FFF0
void sub_000000014037F860(void*, void*, unsigned char);   // 0x000000014037F860
void sub_0000000140393240(void*);   // 0x0000000140393240

// 0x00000001403959D0
void sub_00000001403959D0(Array_1403959D0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_000000014037FFF0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014037F860(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140393240(pArray);
}
