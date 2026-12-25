// The code of 0x00000001406B1910 with other addresses and constants; the names are placeholders.
struct Element_1406C8AC0
{
    char aData[0x8C];
};
struct Array_1406C8AC0
{
    Element_1406C8AC0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_00000001406C6DC0(void*, void*, void*, unsigned char);   // 0x00000001406C6DC0
void sub_00000001406C6C60(void*, void*, unsigned char);   // 0x00000001406C6C60
void sub_00000001406C84D0(Array_1406C8AC0*);   // 0x00000001406C84D0

// 0x00000001406C8AC0
void sub_00000001406C8AC0(Array_1406C8AC0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001406C6DC0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_00000001406C6C60(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001406C84D0(pArray);
}
