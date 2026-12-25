// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14534EF40;
struct Object_14534EF40
{
    char _unk0x00[0x10];
};

extern int g_0000000149402450[];   // 0x0000000149402450
int sub_0000000143406590(void*, int, int, void*);   // 0x0000000143406590
int sub_0000000143453750(void*, void*, int, void*);   // 0x0000000143453750
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
int sub_0000000145349820(int, int);   // 0x0000000145349820
char sub_000000014534E470(void*, int);   // 0x000000014534E470

// 0x000000014534EF40
int sub_000000014534EF40(void* pArg1, long long nArg2, int nArg3, char cArg4, int* pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (*pArg5 > 0)
        return 0;
    Object_14534EF40 tLocal3;
    int nLocal4 = sub_0000000143453750(pArg1, &tLocal3, 12, &nLocal1);
    if (nLocal1 > 0 || nLocal1 == -124)
    {
        if (cArg4)
        {
            *pArg5 = 1;
            return 0;
        }
        nLocal4 = 0;
    }
    if (nLocal4 == 0)
    {
        if (nLocal2 < nArg3)
        {
            sub_000000014533D970((void*)"und", (void*)1);
            memcpy((void*)(nArg2 + (long long)nLocal2), (const void*)"und", sub_0000000145349820(3, nArg3 - nLocal2));
        }
        nLocal2 += 3;
    }
    else if (!sub_000000014534E470(&tLocal3, nLocal4))
    {
        if (cArg4)
        {
            *pArg5 = 1;
            return 0;
        }
        if (nLocal2 < nArg3)
        {
            sub_000000014533D970((void*)"und", (void*)1);
            memcpy((void*)(nArg2 + (long long)nLocal2), (const void*)"und", sub_0000000145349820(3, nArg3 - nLocal2));
        }
        nLocal2 += 3;
    }
    else
    {
        for (int nLocal5 = 0; nLocal5 < 6; nLocal5 += 2)
        {
            if (!strcmp((const char*)(&tLocal3), (const char*)(&g_0000000149402450[nLocal5])))
            {
                strcpy((char*)(&tLocal3), (const char*)(&g_0000000149402450[nLocal5 + 1]));
                nLocal4 = strlen((const char*)(&tLocal3));
                break;
            }
        }
        if (nLocal2 < nArg3)
        {
            sub_000000014533D970(&tLocal3, (void*)1);
            memcpy((void*)(nArg2 + (long long)nLocal2), (const void*)(&tLocal3), sub_0000000145349820(nLocal4, nArg3 - nLocal2));
        }
        nLocal2 += nLocal4;
    }
    sub_0000000143406590((void*)nArg2, nArg3, nLocal2, pArg5);
    return nLocal2;
}
