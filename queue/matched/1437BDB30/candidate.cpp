// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437B1F00(unsigned short);   // 0x00000001437B1F00

// 0x00000001437BDB30
void* sub_00000001437BDB30(unsigned short c, unsigned short* s, void** end, int base, unsigned char negate, unsigned char* rangeError)
{
    long long result = 0;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1F00(c);
        if (digit >= base)
            break;
        long long nLocal3 = result;
        result = result * (unsigned long long)(unsigned int)base + (unsigned long long)digit;
        if (result < nLocal3)
            *rangeError = 1;
        unsigned short nLocal4 = *s;
        ++s;
        c = nLocal4;
    }
    if (end)
        *end = (char*)s - 2;
    if (*rangeError)
    {
        long long nLocal5 = result;
        if (negate)
            result = (long long)0x8000000000000000;
        else
            result = 0x7FFFFFFFFFFFFFFF;
        if (nLocal5 == result)
            *rangeError = 0;
    }
    return (void*)result;
}
