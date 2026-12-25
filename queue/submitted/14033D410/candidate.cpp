// The code of 0x000000014033D3B0 with other addresses and constants; the names are placeholders.
struct Array_14033D410
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};

// 0x000000014033D410
void sub_000000014033D410(Array_14033D410* pArray)
{
    pArray->nCapacity = 0x7F;
    pArray->bFixed = 1;
}
