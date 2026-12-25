int sub_0000000140410500(int nArg1);   // 0x0000000140410500

// 0x0000000143776E00
char bcToHexChar(unsigned int nValue, bool bUpper)
{
    if ((unsigned long long)nValue < 0x10)
    {
        char nHex = "0123456789abcdef"[nValue];
        return bUpper ? (char)sub_0000000140410500(nHex) : nHex;
    }
    return 0;
}
