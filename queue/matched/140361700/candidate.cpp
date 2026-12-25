// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_140361700
{
    char aData[0x38];
};
struct Array_140361700
{
    Element_140361700* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_0000000140351970(void*, void*, void*, unsigned char);   // 0x0000000140351970
void sub_0000000140351460(void*, void*, unsigned char);   // 0x0000000140351460
void sub_00000001403604A0(Array_140361700*);   // 0x00000001403604A0

// 0x0000000140361700
void sub_0000000140361700(Array_140361700* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140351970(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_0000000140351460(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001403604A0(pArray);
}
