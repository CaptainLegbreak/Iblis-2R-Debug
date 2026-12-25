// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AE180;
struct Object_1433AE180_1;
struct Object_1433AE180_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    long long n20;                          // 0x20
};
struct Object_1433AE180
{
    Object_1433AE180* p00;                  // 0x00
};

void sub_0000000143399080(void*, void*);   // 0x0000000143399080

// 0x00000001433AE180
void sub_00000001433AE180(Object_1433AE180* pArg1, void** pArg2, void** pArg3, unsigned int* pArg4, long long nArg5, long long nArg6)
{
    Object_1433AE180* pLocal1 = pArg1->p00;
    while (pLocal1 != pArg1)
    {
        Object_1433AE180_1* pLocal2 = (Object_1433AE180_1*)((char*)pLocal1 - 48);
        if (pArg2 && pLocal2->p18 >= *pArg2 || (unsigned long long)(nArg5 - pLocal2->n20) <= nArg6)
            break;
        pArg3[(unsigned long long)*pArg4] = pLocal2->p08;
        ++*pArg4;
        sub_0000000143399080(pArg1, pLocal2);
        pLocal1 = pArg1->p00;
    }
}
