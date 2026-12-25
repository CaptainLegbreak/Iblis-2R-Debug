// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE9FD0;
struct Object_140FE9FD0
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
};

void* sub_0000000140FFA760(void*);   // 0x0000000140FFA760

// 0x0000000140FE9FD0
void* sub_0000000140FE9FD0(Object_140FE9FD0* pArg1)
{
    long long nLocal1 = (long long)sub_0000000140FFA760(pArg1->p00);
    long long nLocal2 = pArg1->n08;
    return (void*)(nLocal1 + nLocal2);
}
