// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7D6A0;
struct Object_143C7D6A0
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
};

void* sub_0000000143C89600(void*);   // 0x0000000143C89600

// 0x0000000143C7D6A0
void* sub_0000000143C7D6A0(Object_143C7D6A0* pArg1)
{
    long long nLocal1 = (long long)sub_0000000143C89600(pArg1->p00);
    long long nLocal2 = pArg1->n08 * 240;
    return (void*)(nLocal1 + nLocal2);
}
