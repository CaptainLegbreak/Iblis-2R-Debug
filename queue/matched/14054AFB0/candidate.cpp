// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14054AFB0;
struct Object_14054AFB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool sub_00000001437A4E10(void*);   // 0x00000001437A4E10

// 0x000000014054AFB0
int sub_000000014054AFB0(Object_14054AFB0* pArg1)
{
    (void)(pArg1->p08 <= (void*)0xFFFFFFFF || sub_00000001437A4E10((void*)"BC_ASSERT: m_size <= uint32(-1)"));
    return (int)pArg1->p08;
}
