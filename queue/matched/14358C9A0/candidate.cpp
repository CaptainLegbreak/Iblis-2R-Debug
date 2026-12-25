// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14358C9A0;
struct Object_14358C9A0
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
};

bool sub_00000001437A4E10(void*);   // 0x00000001437A4E10

// 0x000000014358C9A0
void* sub_000000014358C9A0(Object_14358C9A0* pArg1, unsigned long long nArg2)
{
    (void)(nArg2 < pArg1->n08 || sub_00000001437A4E10((void*)"BC_ASSERT: offset < m_size"));
    return (void*)(pArg1->n00 + nArg2);
}
