// The code of 0x00000001403EE010 with other addresses and constants; the names are placeholders.
struct Array_14141E360
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
    char aRoom[1];                          // 0x18
};

// 0x000000014141E360
void sub_000000014141E360(Array_14141E360* pArray)
{
    pArray->pData = pArray->aRoom;
    pArray->nCapacity = 0x800;
    pArray->bFixed = 1;
}
