// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F2690;
struct Object_1409F2690
{
    int* p00;                               // 0x00
    unsigned long long n08;                 // 0x08
};

bool sub_00000001437A4E10(void*);   // 0x00000001437A4E10

// 0x00000001409F2690
void* sub_00000001409F2690(Object_1409F2690* pArg1, unsigned long long nArg2)
{
    (void)(nArg2 < pArg1->n08 || sub_00000001437A4E10((void*)"BC_ASSERT: offset < m_size"));
    return &pArg1->p00[nArg2];
}
