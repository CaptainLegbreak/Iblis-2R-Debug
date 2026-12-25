// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_1409973C0
{
    char aData[0x2C];
};
struct Array_1409973C0
{
    Element_1409973C0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_00000001409819F0(void*, void*, void*, unsigned char);   // 0x00000001409819F0
void sub_000000014093F170(void*, void*, unsigned char);   // 0x000000014093F170
void sub_000000014094FD70(Array_1409973C0*);   // 0x000000014094FD70

// 0x00000001409973C0
void sub_00000001409973C0(Array_1409973C0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001409819F0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014093F170(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_000000014094FD70(pArray);
}
