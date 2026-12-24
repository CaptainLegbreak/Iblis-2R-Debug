inline bool sub_000000014354DA80_IsDigit(int nChar)
{
    return nChar >= '0' && nChar <= '9';
}

// 0x000000014354DA80
bool sub_000000014354DA80(void* pThis, const int& nChar)
{
    return sub_000000014354DA80_IsDigit(nChar);
}
