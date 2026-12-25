// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_14041FD60
{
    char aData[0x10];
};
struct Array_14041FD60
{
    Element_14041FD60* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_000000014041B020(void*, void*, void*, unsigned char);   // 0x000000014041B020
void sub_000000014041AA70(void*, void*, unsigned char);   // 0x000000014041AA70
void sub_000000014041ED10(Array_14041FD60*);   // 0x000000014041ED10

// 0x000000014041FD60
void sub_000000014041FD60(Array_14041FD60* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_000000014041B020(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014041AA70(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_000000014041ED10(pArray);
}
