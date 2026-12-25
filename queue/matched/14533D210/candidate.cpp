// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14533D210;
struct Object_14533D210
{
    char c00;                               // 0x00
};

// 0x000000014533D210
int GetString_1413245F0(char const** pArg1, char* pArg2, char* pArg3, int nArg4)
{
    if (!*pArg1)
    {
        ((Object_14533D210*)pArg3)->c00 = 0;
        return -1;
    }
    else
    {
        char* pLocal1 = (char*)((long long)pArg3 + (long long)nArg4);
        while (*pArg1 < pArg2 && pArg3 < pLocal1)
        {
            ((Object_14533D210*)pArg3)->c00 = **pArg1;
            char cLocal2 = ((Object_14533D210*)pArg3)->c00;
            ++pArg3;
            ++*pArg1;
            if (!cLocal2)
                return 0;
        }
        if (pArg3 == pLocal1)
            --pArg3;
        ((Object_14533D210*)pArg3)->c00 = 0;
        *pArg1 = nullptr;
        return -1;
    }
}
