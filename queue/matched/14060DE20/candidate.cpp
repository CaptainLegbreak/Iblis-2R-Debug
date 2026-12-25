// The code of 0x000000014033D3B0 with other addresses and constants; the names are placeholders.
struct Array_14060DE20
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};

// 0x000000014060DE20
void sub_000000014060DE20(Array_14060DE20* pArray)
{
    pArray->nCapacity = 0x1D;
    pArray->bFixed = 1;
}
