// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411199C0;
struct Object_1411199C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

bool sub_00000001437A4E10(void*);   // 0x00000001437A4E10

// 0x00000001411199C0
void* sub_00000001411199C0(Object_1411199C0* pArg1)
{
    (void)(pArg1->p08 > nullptr || sub_00000001437A4E10((void*)"BC_ASSERT: m_size > 0"));
    return pArg1->p00;
}
