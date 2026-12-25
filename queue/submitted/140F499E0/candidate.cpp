// The code of 0x000000014033D3B0 with other addresses and constants; the names are placeholders.
struct Array_140F499E0
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};

// 0x0000000140F499E0
void sub_0000000140F499E0(Array_140F499E0* pArray)
{
    pArray->nCapacity = 0x7FF;
    pArray->bFixed = 1;
}
