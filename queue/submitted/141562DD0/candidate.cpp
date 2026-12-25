// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415655F0;

extern char g_000000014AADF418[];   // 0x000000014AADF418
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_000000014093D850(void*);   // 0x000000014093D850
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_00000001415655F0(Object_1415655F0*, void*, unsigned long long);   // 0x00000001415655F0

// 0x0000000141562DD0
void* sub_0000000141562DD0(unsigned int nArg1, int nArg2, void* pArg3)
{
    if (false)
    {
        sub_000000014041A880(&nArg2);
    }
    if (false)
    {
        sub_000000014093D850(&pArg3);
    }
    int nLocal2;
    sub_0000000140947140(&nLocal2, pArg3, (void*)"Sound");
    void* pLocal3 = sub_00000001415655F0((Object_1415655F0*)g_000000014AADF418, (void*)(unsigned long long)nArg1, 1);
    void* pLocal1 = pLocal3;
    sub_0000000140948F80(&nLocal2);
    return pLocal1;
}
