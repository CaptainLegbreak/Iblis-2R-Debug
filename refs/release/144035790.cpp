// Starting point from Iblis-2R, Release 0x140CD6CA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000144035790
bool sub_0000000144035790(char* pThis, const unsigned int* pValue)
{
    unsigned int nValue = *pValue;
    if (nValue <= 4)
    {
        *(unsigned int*)(pThis + 0x48) = nValue;
        return true;
    }
    return false;
}
