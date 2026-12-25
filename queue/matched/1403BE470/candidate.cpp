// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BE470;
struct Object_1403BE470
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014033E410(char, char);   // 0x000000014033E410

// 0x00000001403BE470
void* sub_00000001403BE470(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
{
    if (pArg4 > pArg2)
    {
        pArg4 = pArg2;
    }
    if (!nArg5)
    {
        return pArg4;
    }
    if ((void*)nArg5 > pArg2)
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    unsigned long long nLocal1;
    if (pArg4 < (void*)(nLocal1 = (unsigned long long)((char*)pArg2 - nArg5)))
    {
        nLocal1 = (unsigned long long)pArg4;
    }
    for (;;)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < nArg5; ++nLocal2)
        {
            if (!sub_000000014033E410((char)((unsigned char*)pArg1)[(nLocal1 + nLocal2)], (char)((Object_1403BE470*)((char*)pArg3 + nLocal2))->n00))
            {
                goto L_3BE55C;
            }
        }
        return (void*)nLocal1;
L_3BE55C:;
        if (!nLocal1)
        {
            break;
        }
        --nLocal1;
    }
    return (void*)0xFFFFFFFFFFFFFFFFULL;
}
