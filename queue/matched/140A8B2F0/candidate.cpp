// The code of 0x0000000140AC72A0 with other addresses and constants; the names are placeholders.
struct Element_140A8B2F0
{
    char aData[0x168];
};
struct Array_140A8B2F0
{
    Element_140A8B2F0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140A88570(void*, void*, void*, unsigned char);   // 0x0000000140A88570
void sub_000000014093EFD0(void*, void*, unsigned char);   // 0x000000014093EFD0
void sub_000000014094F890(Array_140A8B2F0*);   // 0x000000014094F890

// 0x0000000140A8B2F0
void sub_0000000140A8B2F0(Array_140A8B2F0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140A88570(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014093EFD0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_000000014094F890(pArray);
}
