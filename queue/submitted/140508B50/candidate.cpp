// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_140508B50
{
    char aData[0x64];
};
struct Array_140508B50
{
    Element_140508B50* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140502A50(void*, void*, void*, unsigned char);   // 0x0000000140502A50
void sub_0000000140502400(void*, void*, unsigned char);   // 0x0000000140502400
void sub_00000001405078C0(Array_140508B50*);   // 0x00000001405078C0

// 0x0000000140508B50
void sub_0000000140508B50(Array_140508B50* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140502A50(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_0000000140502400(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001405078C0(pArray);
}
