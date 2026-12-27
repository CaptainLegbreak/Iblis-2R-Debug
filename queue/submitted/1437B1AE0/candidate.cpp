// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
int sub_00000001437B1F70(unsigned int);   // 0x00000001437B1F70

// 0x00000001437B1AE0
int sub_00000001437B1AE0(int c, int* s, void** end, int base, void* negate, unsigned char* rangeError)
{
    if (0)
        sub_0000000140BBFFF0(&negate);
    unsigned int result = 0;
    unsigned int accLimit = (unsigned int)-1 / base;
    unsigned int digitLimit = (unsigned int)-1 % base;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1F70(c);
        if (digit >= base)
            break;
        if (result < accLimit || result == accLimit && digit <= digitLimit)
            result = result * base + digit;
        else
            *rangeError = 1;
        int nLocal5 = *s;
        ++s;
        c = nLocal5;
    }
    if (end)
        *end = (char*)s - 4;
    if (*rangeError)
        result = 0xFFFFFFFF;
    return result;
}
