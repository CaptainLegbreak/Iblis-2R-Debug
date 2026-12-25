// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F0EE0;
struct Object_1404F0EE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001404F0D90(void*, void*);   // 0x00000001404F0D90

// 0x00000001404F0EE0
void* GetOffset(Object_1404F0EE0* pArg1)
{
    return sub_00000001404F0D90(pArg1, pArg1->p08);
}
