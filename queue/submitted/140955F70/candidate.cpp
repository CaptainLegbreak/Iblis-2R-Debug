// The code of 0x0000000140955EE0 with other addresses and constants; the names are placeholders.
struct Element_140955F70
{
    char aData[0xC8];
};
struct Array_140955F70
{
    Element_140955F70* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_00000001409405E0(void*, void*, void*, unsigned char);   // 0x00000001409405E0
void sub_000000014093F010(void*, void*, unsigned char);   // 0x000000014093F010
void sub_000000014094F950(Array_140955F70*);   // 0x000000014094F950

// 0x0000000140955F70
void sub_0000000140955F70(Array_140955F70* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001409405E0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_000000014093F010(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_000000014094F950(pArray);
}
