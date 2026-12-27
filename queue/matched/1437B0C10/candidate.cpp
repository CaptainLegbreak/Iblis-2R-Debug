// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
int sub_00000001437B1E20(char);   // 0x00000001437B1E20

// 0x00000001437B0C10
void* sub_00000001437B0C10(unsigned char nArg1, unsigned char* s, void** end, int base, void* negate, unsigned char* rangeError)
{
    if (0)
        sub_0000000140BBFFF0(&negate);
    unsigned long long result = 0;
    unsigned long long accLimit = (unsigned long long)-1 / (unsigned long long)(unsigned int)base;
    unsigned int digitLimit = (unsigned int)((unsigned long long)-1 % (unsigned long long)(unsigned int)base);
    for (;;)
    {
        unsigned int digit = sub_00000001437B1E20(nArg1);
        if (digit >= base)
            break;
        if (result < accLimit || result == accLimit && digit <= digitLimit)
            result = result * (unsigned long long)(unsigned int)base + (unsigned long long)digit;
        else
            *rangeError = 1;
        unsigned char nLocal5 = *s;
        ++s;
        nArg1 = nLocal5;
    }
    if (end)
        *end = (char*)s - 1;
    if (*rangeError)
        result = -1;
    return (void*)result;
}
