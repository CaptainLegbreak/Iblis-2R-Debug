// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_140AC7DE0
{
    char aData[0x3C];
};
struct Array_140AC7DE0
{
    Element_140AC7DE0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140AB3A80(void*, void*, void*, unsigned char);   // 0x0000000140AB3A80
void sub_000000014093F590(void*, void*, unsigned char);   // 0x000000014093F590
void sub_0000000140950910(Array_140AC7DE0*);   // 0x0000000140950910

// 0x0000000140AC7DE0
void sub_0000000140AC7DE0(Array_140AC7DE0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140AB3A80(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014093F590(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140950910(pArray);
}
