// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_1404CC0E0
{
    char aData[0x18];
};
struct Array_1404CC0E0
{
    Element_1404CC0E0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_00000001404C6FB0(void*, void*, void*, unsigned char);   // 0x00000001404C6FB0
void sub_00000001404C68A0(void*, void*, unsigned char);   // 0x00000001404C68A0
void sub_00000001404CB120(Array_1404CC0E0*);   // 0x00000001404CB120

// 0x00000001404CC0E0
void sub_00000001404CC0E0(Array_1404CC0E0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001404C6FB0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_00000001404C68A0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001404CB120(pArray);
}
