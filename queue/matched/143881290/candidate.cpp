// The code of 0x000000014058F720 with other addresses and constants; the names are placeholders.
// The bytes a number of 0xC-byte elements needs, the standard library's _Get_size_of_n; the names are placeholders.
void sub_0000000140592470();   // 0x0000000140592470

// 0x0000000143881290
unsigned long long sub_0000000143881290(unsigned long long nCount)
{
    constexpr bool bOverflowPossible = 0xC > 1;
    constexpr unsigned long long nMax = static_cast<unsigned long long>(-1) / 0xC;
    if (nCount > nMax)
        sub_0000000140592470();
    return nCount * 0xC;
}
