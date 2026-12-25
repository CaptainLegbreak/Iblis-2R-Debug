// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E5420;
struct Object_1436E5420_1;
struct Object_1436E5420
{
    unsigned char n00;                  // 0x00
};
struct Object_1436E5420_1
{
    char n00;                           // 0x00
};


// 0x00000001436E5420
unsigned long long sub_00000001436E5420(void* pArg1, unsigned long long nArg2)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 64; ++nLocal1)
    {
        ((Object_1436E5420*)((char*)pArg1 + nLocal1))->n00 = (unsigned char)((Object_1436E5420_1*)nArg2)->n00;
        int nLocal2 = ((Object_1436E5420_1*)nArg2)->n00;
        ++nArg2;
        if (!nLocal2)
        {
            break;
        }
    }
    ((Object_1436E5420*)((char*)pArg1 + nLocal1))->n00 = 10;
    ++nLocal1;
    return nLocal1;
}
