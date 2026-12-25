// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_1409970D0
{
    char aData[0x58];
};
struct Array_1409970D0
{
    Element_1409970D0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140981750(void*, void*, void*, unsigned char);   // 0x0000000140981750
void sub_0000000140980300(void*, void*, unsigned char);   // 0x0000000140980300
void sub_0000000140994AC0(Array_1409970D0*);   // 0x0000000140994AC0

// 0x00000001409970D0
void sub_00000001409970D0(Array_1409970D0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140981750(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_0000000140980300(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140994AC0(pArray);
}
