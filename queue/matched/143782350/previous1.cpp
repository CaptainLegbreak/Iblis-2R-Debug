// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143782350;
struct Object_143782350_1;
struct Object_143782350_1
{
    void* _unk0x00[2];
};
struct Object_143782350
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x5F];
    unsigned char nF8;                      // 0xF8
};

extern "C" __declspec(dllimport) void* RtlLookupFunctionEntry(void*, void*, int);
extern "C" __declspec(dllimport) void RtlVirtualUnwind(int, void*, void*, void*, void*, void*, void*, void*);

// 0x0000000143782350
void* sub_0000000143782350(Object_143782350* pArg1)
{
    void** pLocal1 = (void**)(&pArg1->nF8);
    void*** pLocal2 = (void***)(&pArg1->n98);
    if (!*pLocal1)
        return nullptr;
    void* pLocal3 = *pLocal1;
    void* pLocal4;
    void* pLocal5 = RtlLookupFunctionEntry(*pLocal1, &pLocal4, 0);
    if (pLocal5)
    {
        Object_143782350_1 tLocal6;
        void* pLocal7;
        RtlVirtualUnwind(0, pLocal4, *pLocal1, pLocal5, pArg1, &tLocal6, &pLocal7, nullptr);
    }
    else
    {
        *pLocal1 = **pLocal2;
        ++*pLocal2;
    }
    return pLocal3;
}
