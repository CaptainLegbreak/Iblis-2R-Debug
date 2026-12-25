// The code of 0x000000014033D3B0 with other addresses and constants; the names are placeholders.
struct Array_140574E70
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};

// 0x0000000140574E70
void sub_0000000140574E70(Array_140574E70* pArray)
{
    pArray->nCapacity = 0x3F;
    pArray->bFixed = 1;
}
