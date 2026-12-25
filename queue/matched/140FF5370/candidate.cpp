// The code of 0x00000001403EE010 with other addresses and constants; the names are placeholders.
struct Array_140FF5370
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
    char aRoom[1];                          // 0x18
};

// 0x0000000140FF5370
void sub_0000000140FF5370(Array_140FF5370* pArray)
{
    pArray->pData = pArray->aRoom;
    pArray->nCapacity = 0x10000;
    pArray->bFixed = 1;
}
