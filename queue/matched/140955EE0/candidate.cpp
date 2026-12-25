// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_140955EE0
{
    char aData[0x24];
};
struct Array_140955EE0
{
    Element_140955EE0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140940560(void*, void*, void*, unsigned char);   // 0x0000000140940560
void sub_000000014093EE10(void*, void*, unsigned char);   // 0x000000014093EE10
void sub_000000014094F410(Array_140955EE0*);   // 0x000000014094F410

// 0x0000000140955EE0
void sub_0000000140955EE0(Array_140955EE0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140940560(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014093EE10(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_000000014094F410(pArray);
}
