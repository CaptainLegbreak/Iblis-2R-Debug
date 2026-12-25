// The code of 0x000000014033D3B0 with other addresses and constants; the names are placeholders.
struct Array_1410385E0
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};

// 0x00000001410385E0
void sub_00000001410385E0(Array_1410385E0* pArray)
{
    pArray->nCapacity = 0x3B;
    pArray->bFixed = 1;
}
