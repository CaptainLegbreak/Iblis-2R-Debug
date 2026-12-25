// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14295E2A0;
struct Object_14295E2A0
{
    unsigned char n00;                  // 0x00
};


// 0x000000014295E2A0
void* sub_000000014295E2A0(unsigned long long nArg1)
{
    if ((char)((unsigned char*)((void*)nArg1))[0] != 37)
    {
        return (void*)nArg1;
    }
    int nLocal1 = 0x900;
    int nLocal2 = 0x2480A80;
    char nLocal3;
    for (; (nLocal3 = (char)((Object_14295E2A0*)nArg1)->n00, nLocal3); ++nArg1)
    {
        if (nLocal3 >= 65 && nLocal3 <= 90 && !(1 << nLocal3 - 65 & 0x900))
        {
            return (void*)(nArg1 + 1);
        }
        if (nLocal3 >= 97 && nLocal3 <= 122 && !(1 << nLocal3 - 97 & 0x2480A80))
        {
            return (void*)(nArg1 + 1);
        }
    }
    return (void*)nArg1;
}
