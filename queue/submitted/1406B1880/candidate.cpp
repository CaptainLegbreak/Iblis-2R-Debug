// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_1406B1880
{
    char aData[0x19];
};
struct Array_1406B1880
{
    Element_1406B1880* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_00000001406ACD10(void*, void*, void*, unsigned char);   // 0x00000001406ACD10
void sub_00000001406ACAA0(void*, void*, unsigned char);   // 0x00000001406ACAA0
void sub_00000001406B0480(Array_1406B1880*);   // 0x00000001406B0480

// 0x00000001406B1880
void sub_00000001406B1880(Array_1406B1880* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001406ACD10(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_00000001406ACAA0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001406B0480(pArray);
}
