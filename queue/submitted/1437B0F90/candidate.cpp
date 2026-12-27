// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
int sub_00000001437B1E90(unsigned short);   // 0x00000001437B1E90

// 0x00000001437B0F90
int sub_00000001437B0F90(unsigned short c, unsigned short* s, void** end, int base, void* negate, unsigned char* rangeError)
{
    if (0)
        sub_0000000140BBFFF0(&negate);
    unsigned int result = 0;
    unsigned int accLimit = (unsigned int)-1 / base;
    unsigned int digitLimit = (unsigned int)-1 % base;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1E90(c);
        if (digit >= base)
            break;
        if (result < accLimit || result == accLimit && digit <= digitLimit)
            result = result * base + digit;
        else
            *rangeError = 1;
        unsigned short nLocal5 = *s;
        ++s;
        c = nLocal5;
    }
    if (end)
        *end = (char*)s - 2;
    if (*rangeError)
        result = 0xFFFFFFFF;
    return result;
}
