// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A53C70;
struct Object_145A53C70
{
    char _unk0x00[0x78];
    char* p78;                              // 0x78
    char* p80;                              // 0x80
};

// 0x0000000145A53C70
void sub_0000000145A53C70(Object_145A53C70* pArg1, char* pArg2, int* pArg3, int* pArg4)
{
    char* pLocal1 = pArg1->p78;
    char* pLocal2 = pLocal1;
    *pArg3 = 0;
    while (pLocal1 < pArg2 && pLocal1 != pArg1->p80)
    {
        char cLocal3 = *pLocal1;
        ++pLocal1;
        char cLocal4 = cLocal3;
        if (cLocal4 == 13)
        {
            if (*pLocal1 == 10)
                ++pLocal1;
            pLocal2 = pLocal1;
            ++*pArg3;
        }
        else if (cLocal4 == 10)
        {
            pLocal2 = pLocal1;
            ++*pArg3;
        }
    }
    *pArg4 = (int)((long long)pArg2 - (long long)pLocal2) + 1;
    ++*pArg3;
}
