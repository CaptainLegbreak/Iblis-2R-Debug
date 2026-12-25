// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C5B570;
struct Object_140C5B570
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140C5F270(void*, unsigned char);   // 0x0000000140C5F270

// 0x0000000140C5B570
bool sub_0000000140C5B570(unsigned long long nArg1, void* pArg2, unsigned char nArg3)
{
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        if (!sub_0000000140C5F270(&nArg3, ((Object_140C5B570*)nArg1)->n00))
        {
            return false;
        }
    }
    return true;
}
