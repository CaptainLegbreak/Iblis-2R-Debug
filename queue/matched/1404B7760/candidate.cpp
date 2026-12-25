// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_1404B7760
{
    char aData[0x50];
};
struct Array_1404B7760
{
    Element_1404B7760* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_00000001404B5CE0(void*, void*, void*, unsigned char);   // 0x00000001404B5CE0
void sub_00000001404B5C80(void*, void*, unsigned char);   // 0x00000001404B5C80
void sub_00000001404B75C0(Array_1404B7760*);   // 0x00000001404B75C0

// 0x00000001404B7760
void sub_00000001404B7760(Array_1404B7760* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001404B5CE0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_00000001404B5C80(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001404B75C0(pArray);
}
