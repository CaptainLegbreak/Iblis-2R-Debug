// Hands a one-byte buffer holding the argument to the D2RCore-redirected call (original callee unknown).

int sub_00000001400EC4A2_Unknown(const unsigned char* pBuffer, int nLength);   // 0x0000000140484050

// 0x0000000140481B60
int sub_0000000140481B60(unsigned char nValue)
{
    unsigned char nCopy = nValue;
    return sub_00000001400EC4A2_Unknown(&nCopy, 1);
}
