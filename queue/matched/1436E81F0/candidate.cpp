// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436E81F0;
struct Object_1436E81F0
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

extern char g_0000000149AE61E8[];   // 0x0000000149AE61E8
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
int sub_000000014369FBC0(void*, void*, void*);   // 0x000000014369FBC0
int sub_00000001436BD580(int, void*, void*);   // 0x00000001436BD580

// 0x00000001436E81F0
int sub_00000001436E81F0(long long nArg1, long long nArg2)
{
    unsigned long long nLocal1 = strlen((const char*)nArg1);
    if (*(char*)((char*)(nArg1 + nLocal1) - 1) == 46)
        *(char*)((char*)(nArg1 + nLocal1) - 1) = 0;
    nLocal1 = strlen((const char*)nArg2);
    if (*(char*)((char*)(nArg2 + nLocal1) - 1) == 46)
        *(char*)((char*)(nArg2 + nLocal1) - 1) = 0;
    Object_1436E81F0* pLocal2 = (Object_1436E81F0*)strchr((const char*)nArg2, 42);
    if (!pLocal2)
        return sub_000000014369FAA0((void*)nArg2, (void*)nArg1) ? 1 : 0;
    int nLocal3;
    if (sub_00000001436BD580(2, (void*)nArg1, &nLocal3) > 0)
        return 0;
    int nLocal4 = 1;
    Object_1436E81F0* pLocal5 = (Object_1436E81F0*)strchr((const char*)nArg2, 46);
    if (!pLocal5 || !strchr((const char*)(&pLocal5->n01), 46) || pLocal2 > pLocal5 || sub_000000014369FBC0((void*)nArg2, g_0000000149AE61E8, (void*)4))
        nLocal4 = 0;
    if (nLocal4 == 0)
        return sub_000000014369FAA0((void*)nArg2, (void*)nArg1) ? 1 : 0;
    char* pLocal6 = (char*)strchr((const char*)nArg1, 46);
    if (!pLocal6 || !sub_000000014369FAA0(pLocal5, pLocal6))
        return 0;
    if ((long long)pLocal6 - nArg1 < (long long)pLocal5 - nArg2)
        return 0;
    long long nLocal7 = (long long)pLocal2 - nArg2;
    long long nLocal8 = (long long)pLocal5 - (long long)(&pLocal2->n01);
    return sub_000000014369FBC0((void*)nArg2, (void*)nArg1, (void*)nLocal7) && sub_000000014369FBC0(&pLocal2->n01, (void*)((long long)pLocal6 - nLocal8), (void*)nLocal8) ? 1 : 0;
}
