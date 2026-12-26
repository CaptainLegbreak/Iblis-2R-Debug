// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E2A720;
struct Object_143E2A720_1;
struct Object_143E2A720
{
    unsigned char n00;                  // 0x00
};
struct Object_143E2A720_1
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014033E410(char, char);   // 0x000000014033E410

// 0x0000000143E2A720
void* sub_0000000143E2A720(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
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
            if (sub_000000014033E410((char)((Object_143E2A720*)((char*)pArg1 + nLocal1))->n00, (char)((Object_143E2A720_1*)((char*)pArg3 + nLocal2))->n00))
            {
                goto L_3E2A7EA;
            }
        }
        return (void*)nLocal1;
L_3E2A7EA:;
    }
    return (void*)0xFFFFFFFFFFFFFFFFULL;
}
