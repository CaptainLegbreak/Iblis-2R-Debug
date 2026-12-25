// A dynamic array with room of its own: its constructor; the names are placeholders.
struct Array_1403EE010
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
    char aRoom[1];                          // 0x18
};

// 0x00000001403EE010
void sub_00000001403EE010(Array_1403EE010* pArray)
{
    pArray->pData = pArray->aRoom;
    pArray->nCapacity = 0x80;
    pArray->bFixed = 1;
}
