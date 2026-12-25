// The code of 0x000000014033D3B0 with other addresses and constants; the names are placeholders.
struct Array_143DA38D0
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};

// 0x0000000143DA38D0
void sub_0000000143DA38D0(Array_143DA38D0* pArray)
{
    pArray->nCapacity = 0x71;
    pArray->bFixed = 1;
}
