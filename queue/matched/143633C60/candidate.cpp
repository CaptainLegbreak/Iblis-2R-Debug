// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143633C60;
struct Object_143633C60_1;
struct Object_143633C60_1
{
    char _unk0x00[0xC];
};
struct Object_143633C60
{
    Object_143633C60_1* p00;                // 0x00
    void* p08;                              // 0x08
};

bool sub_00000001437A4E10(void*);   // 0x00000001437A4E10

// 0x0000000143633C60
void* sub_0000000143633C60(Object_143633C60* pArg1, void* pArg2)
{
    (void)(pArg2 < pArg1->p08 || sub_00000001437A4E10((void*)"BC_ASSERT: offset < m_size"));
    return &pArg1->p00[(long long)pArg2];
}
