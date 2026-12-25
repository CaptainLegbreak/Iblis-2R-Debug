// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_140395940
{
    char aData[0x14];
};
struct Array_140395940
{
    Element_140395940* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_000000014037FF70(void*, void*, void*, unsigned char);   // 0x000000014037FF70
void sub_000000014037F6C0(void*, void*, unsigned char);   // 0x000000014037F6C0
void sub_0000000140392EE0(Array_140395940*);   // 0x0000000140392EE0

// 0x0000000140395940
void sub_0000000140395940(Array_140395940* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_000000014037FF70(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014037F6C0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140392EE0(pArray);
}
