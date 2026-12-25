// The code of 0x0000000140336090 with other addresses and constants; the names are placeholders.
struct Element_1406A4100
{
    char aData[0x34];
};
struct Array_1406A4100
{
    Element_1406A4100* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_00000001406A2DE0(void*, void*, void*, unsigned char);   // 0x00000001406A2DE0
void sub_00000001406A2D90(void*, void*, unsigned char);   // 0x00000001406A2D90
void sub_00000001406A3E90(Array_1406A4100*);   // 0x00000001406A3E90

// 0x00000001406A4100
void sub_00000001406A4100(Array_1406A4100* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001406A2DE0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_00000001406A2D90(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001406A3E90(pArray);
}
