// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143820680;
struct Object_143820680
{
    int n00;                            // 0x00
};

extern char g_000000014B09EBD0[];   // 0x000000014B09EBD0
unsigned long long strlcpy(void*, void*, void*);   // 0x0000000143827290
extern "C" unsigned long long strlen(const char*);

// 0x0000000143820680
void sub_0000000143820680(Object_143820680* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if ((void*)(long long)pArg1->n00 >= (char*)pArg3 - 1)
    {
        return;
    }
    void* pLocal2;
    if (pArg1->n00 > 0)
    {
        pLocal2 = (char*)(void*)((long long*)pArg2)[((long long)(pArg1->n00 - 1))] + strlen((const char*)((long long*)pArg2)[pArg1->n00 - 1]) + 1;
    }
    else
    {
        pLocal2 = g_000000014B09EBD0;
    }
    void* pLocal3 = pLocal2;
    void* pLocal4 = (void*)(0x2000 - (long long)((char*)pLocal3 - (char*)g_000000014B09EBD0));
    strlcpy(pLocal3, pArg4, pLocal4);
    ((long long*)pArg2)[pArg1->n00] = (long long)pLocal3;
    ++pArg1->n00;
    ((long long*)pArg2)[pArg1->n00] = 0;
}
