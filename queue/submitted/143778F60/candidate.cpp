// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80

// 0x0000000143778F60
int sub_0000000143778F60(void* dst, void* dstLen, unsigned short value)
{
    unsigned long long length = 0;
    unsigned char skipLeadingZeroes = 1;
    unsigned long long nLocal3 = 2;
    void* pLocal4;
    unsigned char digits[3];
    while ((pLocal4 = (void*)nLocal3, --nLocal3, pLocal4))
    {
        char c = (char)(value >> (nLocal3 << 3));
        if (!c && skipLeadingZeroes)
        {
            continue;
        }
        skipLeadingZeroes = 0;
        if (!bcIsPrint(c))
        {
            return 0;
        }
        digits[length] = (unsigned char)c;
        ++length;
    }
    if (!length)
    {
        return 0;
    }
    digits[length] = 0;
    sub_0000000143776B80(dst, dstLen, (void*)", '");
    sub_0000000143776B80(dst, dstLen, digits);
    return (int)(long long)sub_0000000143776B80(dst, dstLen, (void*)"'");
}
