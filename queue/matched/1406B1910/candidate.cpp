// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_1406B1910
{
    char aData[0x9];
};
struct Array_1406B1910
{
    Element_1406B1910* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_00000001406ACD90(void*, void*, void*, unsigned char);   // 0x00000001406ACD90
void sub_00000001406ACAC0(void*, void*, unsigned char);   // 0x00000001406ACAC0
void sub_00000001406B04E0(Array_1406B1910*);   // 0x00000001406B04E0

// 0x00000001406B1910
void sub_00000001406B1910(Array_1406B1910* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001406ACD90(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_00000001406ACAC0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001406B04E0(pArray);
}
