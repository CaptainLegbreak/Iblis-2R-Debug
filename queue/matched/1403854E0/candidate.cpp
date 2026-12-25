// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403854E0;
struct Object_1403854E0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140383DD0(void*, void*);   // 0x0000000140383DD0

// 0x00000001403854E0
void* sub_00000001403854E0(Object_1403854E0* pArg1)
{
    sub_0000000140383DD0(pArg1, nullptr);
    pArg1->p08 = nullptr;
    return pArg1;
}
