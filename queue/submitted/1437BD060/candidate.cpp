// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437B1E20(char);   // 0x00000001437B1E20

// 0x00000001437BD060
int sub_00000001437BD060(unsigned char c, unsigned char* s, void** end, int base, unsigned char negate, unsigned char* rangeError)
{
    int result = 0;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1E20(c);
        if (digit >= base)
            break;
        int nLocal3 = result;
        result = result * base + digit;
        if (result < nLocal3)
            *rangeError = 1;
        unsigned char nLocal4 = *s;
        ++s;
        c = nLocal4;
    }
    if (end)
        *end = (char*)s - 1;
    if (*rangeError)
    {
        int nLocal5 = result;
        if (negate)
            result = 0x80000000;
        else
            result = 0x7FFFFFFF;
        if (nLocal5 == result)
            *rangeError = 0;
    }
    return result;
}
