// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB8FD0;
struct Object_140FB8FD0
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
};

bool sub_00000001437A4E10(void*);   // 0x00000001437A4E10

// 0x0000000140FB8FD0
void* sub_0000000140FB8FD0(Object_140FB8FD0* pArg1, unsigned long long nArg2)
{
    (void)(nArg2 < pArg1->n08 || sub_00000001437A4E10((void*)"BC_ASSERT: offset < m_size"));
    return &pArg1->p00[nArg2];
}
