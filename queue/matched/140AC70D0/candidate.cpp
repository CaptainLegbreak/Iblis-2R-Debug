// The code of 0x0000000140AC72A0 with other addresses and constants; the names are placeholders.
struct Element_140AC70D0
{
    char aData[0x150];
};
struct Array_140AC70D0
{
    Element_140AC70D0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140AB2F50(void*, void*, void*, unsigned char);   // 0x0000000140AB2F50
void sub_000000014093EE30(void*, void*, unsigned char);   // 0x000000014093EE30
void sub_000000014094F470(Array_140AC70D0*);   // 0x000000014094F470

// 0x0000000140AC70D0
void sub_0000000140AC70D0(Array_140AC70D0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140AB2F50(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014093EE30(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_000000014094F470(pArray);
}
