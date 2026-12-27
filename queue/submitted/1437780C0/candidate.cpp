// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
char bcToHexChar(unsigned int, bool);   // 0x0000000143776E00

// 0x00000001437780C0
void sub_00000001437780C0(void* dst, void* dstLen, char value)
{
    unsigned long long length = 0;
    unsigned long long i = 1;
    void* pLocal3;
    unsigned char digits[3];
    while ((pLocal3 = (void*)i, --i, pLocal3))
    {
        unsigned char nibble1 = (unsigned char)(value >> i * 8 + 4 & 15);
        unsigned char nibble2 = (unsigned char)(value >> (i << 3) & 15);
        digits[length] = (unsigned char)bcToHexChar(nibble1, 1);
        ++length;
        digits[length] = (unsigned char)bcToHexChar(nibble2, 1);
        ++length;
    }
    digits[length] = 0;
    sub_0000000143776B80(dst, dstLen, (void*)"0x");
    sub_0000000143776B80(dst, dstLen, digits);
}
