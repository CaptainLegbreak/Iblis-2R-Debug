// A dynamic array's set-up of its capacity and flag; the names are placeholders.
struct Array_14033D3B0
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};

// 0x000000014033D3B0
void sub_000000014033D3B0(Array_14033D3B0* pArray)
{
    pArray->nCapacity = 0x30B;
    pArray->bFixed = 1;
}
