// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140338EB0;
struct Object_140338EB0
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014033E410(char, char);   // 0x000000014033E410

// 0x0000000140338EB0
void* sub_0000000140338EB0(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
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
    for (; nLocal1 + nArg5 <= nArg2; ++nLocal1)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < nArg5; ++nLocal2)
        {
            if (!sub_000000014033E410((char)((unsigned char*)pArg1)[(nLocal1 + nLocal2)], (char)((Object_140338EB0*)((char*)pArg3 + nLocal2))->n00))
            {
                goto L_338F8B;
            }
        }
        return (void*)nLocal1;
L_338F8B:;
    }
    return (void*)0xFFFFFFFFFFFFFFFFULL;
}
