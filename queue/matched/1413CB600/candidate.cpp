// The code of 0x000000014033D3B0 with other addresses and constants; the names are placeholders.
struct Array_1413CB600
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};

// 0x00000001413CB600
void sub_00000001413CB600(Array_1413CB600* pArray)
{
    pArray->nCapacity = 0x13;
    pArray->bFixed = 1;
}
