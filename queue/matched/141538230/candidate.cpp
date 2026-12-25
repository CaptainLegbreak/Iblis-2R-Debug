// The code of 0x0000000140AC7DE0 with other addresses and constants; the names are placeholders.
struct Element_141538230
{
    char aData[0xA4];
};
struct Array_141538230
{
    Element_141538230* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_00000001414FCD80(void*, void*, void*, unsigned char);   // 0x00000001414FCD80
void sub_00000001414FCA80(void*, void*, unsigned char);   // 0x00000001414FCA80
void sub_0000000141537960(Array_141538230*);   // 0x0000000141537960

// 0x0000000141538230
void sub_0000000141538230(Array_141538230* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001414FCD80(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_00000001414FCA80(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000141537960(pArray);
}
