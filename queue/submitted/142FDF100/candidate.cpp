// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FDF100;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_142FDF100
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000142FDF390(void*, void*);   // 0x0000000142FDF390

// 0x0000000142FDF100
void* sub_0000000142FDF100(Object_142FDF100* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + (long long)pArg3);
    if (pLocal1 < pArg2)
    {
        pLocal1 = pArg2;
    }
    void* pLocal2 = sub_0000000142FDF390(pArg1, pLocal1);
    if (pLocal2)
    {
        ((Bits64_0_63*)&pArg1->p10)->b = (long long)pLocal1;
    }
    return pLocal2;
}
