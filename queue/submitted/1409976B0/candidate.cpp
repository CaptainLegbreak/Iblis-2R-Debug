// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_1409976B0
{
    char aData[0x22];
};
struct Array_1409976B0
{
    Element_1409976B0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140981C70(void*, void*, void*, unsigned char);   // 0x0000000140981C70
void sub_000000014093F250(void*, void*, unsigned char);   // 0x000000014093F250
void sub_0000000140950010(Array_1409976B0*);   // 0x0000000140950010

// 0x00000001409976B0
void sub_00000001409976B0(Array_1409976B0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140981C70(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014093F250(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140950010(pArray);
}
