// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AE280;
struct Object_1433AE280_1;
struct Object_1433AE280_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
};
struct Object_1433AE280
{
    Object_1433AE280* p00;                  // 0x00
};

void sub_0000000143399080(void*, void*);   // 0x0000000143399080

// 0x00000001433AE280
void sub_00000001433AE280(Object_1433AE280* pArg1, long long nArg2, long long nArg3, void** pArg4, unsigned int* pArg5, void* pArg6)
{
    *pArg5 = 0;
    Object_1433AE280* pLocal1 = pArg1->p00;
    while (pLocal1 != pArg1)
    {
        Object_1433AE280_1* pLocal2 = (Object_1433AE280_1*)((char*)pLocal1 - 48);
        if (pLocal2->p18 > pArg6 || nArg2 < nArg3)
            break;
        pArg4[(unsigned long long)*pArg5] = pLocal2->p08;
        ++*pArg5;
        sub_0000000143399080(pArg1, pLocal2);
        nArg2 -= pLocal2->n10;
        pLocal1 = pArg1->p00;
    }
}
