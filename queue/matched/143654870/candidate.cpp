// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143654870;
struct Object_143654870_1;
struct Object_143654870_1
{
    char _unk0x00[0xC];
};
struct Object_143654870
{
    Object_143654870_1* p00;                // 0x00
    void* p08;                              // 0x08
};

bool sub_00000001437A4E10(void*);   // 0x00000001437A4E10

// 0x0000000143654870
void* sub_0000000143654870(Object_143654870* pArg1)
{
    (void)(pArg1->p08 > nullptr || sub_00000001437A4E10((void*)"BC_ASSERT: m_size > 0"));
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
