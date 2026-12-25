// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430FE2E0;
struct Object_1430FE2E0_1;
struct Object_1430FE2E0_1
{
    char _unk0x00[0x100];
};
struct Object_1430FE2E0
{
    Object_1430FE2E0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

bool sub_00000001437A4E10(void*);   // 0x00000001437A4E10

// 0x00000001430FE2E0
void* sub_00000001430FE2E0(Object_1430FE2E0* pArg1, void* pArg2)
{
    (void)(pArg2 < pArg1->p08 || sub_00000001437A4E10((void*)"BC_ASSERT: offset < m_size"));
    return &pArg1->p00[(long long)pArg2];
}
