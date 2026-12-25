// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6D080;
struct Object_143D6D080
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
};

void* sub_0000000143C895C0(void*);   // 0x0000000143C895C0

// 0x0000000143D6D080
void* sub_0000000143D6D080(Object_143D6D080* pArg1)
{
    long long nLocal1 = (long long)sub_0000000143C895C0(pArg1->p00);
    long long nLocal2 = pArg1->n08 * 88;
    return (void*)(nLocal1 + nLocal2);
}
