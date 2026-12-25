// A dynamic array's destructor-like helper: moves on the elements and frees the buffer; the names are placeholders.
struct Element_140336090
{
    char aData[0x28];
};
struct Array_140336090
{
    Element_140336090* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};

void sub_00000001403351F0(void*, void*, void*, unsigned char);   // 0x00000001403351F0
void sub_0000000140335130(void*, void*, unsigned char);   // 0x0000000140335130
void sub_0000000140335A20(Array_140336090*);   // 0x0000000140335A20

// 0x0000000140336090
void sub_0000000140336090(Array_140336090* pArray, void* pTo)
{
    unsigned char uTag0;                    // an empty object, passed by value
    unsigned char uTag1;
    sub_00000001403351F0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_0000000140335130(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140335A20(pArray);
}
