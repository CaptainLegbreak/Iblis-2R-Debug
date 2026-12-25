// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BC0D00;
struct Object_140BC0D00_1;
struct Object_140BC0D00
{
    unsigned char n00;                  // 0x00
};
struct Object_140BC0D00_1
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014033E410(char, char);   // 0x000000014033E410

// 0x0000000140BC0D00
void* sub_0000000140BC0D00(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
{
    if (pArg4 > (void*)nArg2)
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    if (!nArg5)
    {
        return pArg4;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg4;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < nArg5; ++nLocal2)
        {
            if (sub_000000014033E410((char)((Object_140BC0D00*)((char*)pArg1 + nLocal1))->n00, (char)((Object_140BC0D00_1*)((char*)pArg3 + nLocal2))->n00))
            {
                return (void*)nLocal1;
            }
        }
    }
    return (void*)0xFFFFFFFFFFFFFFFFULL;
}
