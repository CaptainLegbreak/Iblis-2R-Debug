// The code of 0x0000000140AC72A0 with other addresses and constants; the names are placeholders.
struct Element_140AC7200
{
    char aData[0x1FC];
};
struct Array_140AC7200
{
    Element_140AC7200* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140AB3050(void*, void*, void*, unsigned char);   // 0x0000000140AB3050
void sub_000000014093EEF0(void*, void*, unsigned char);   // 0x000000014093EEF0
void sub_000000014094F6B0(Array_140AC7200*);   // 0x000000014094F6B0

// 0x0000000140AC7200
void sub_0000000140AC7200(Array_140AC7200* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140AB3050(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014093EEF0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_000000014094F6B0(pArray);
}
