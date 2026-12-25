// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436ED800;
struct Object_1436ED800
{
    char _unk0x00[0x74];
    float f74;                              // 0x74
};

void* sub_00000001436F3590(void*);   // 0x00000001436F3590

// 0x00000001436ED800
float sub_00000001436ED800(void* pArg1)
{
    return ((Object_1436ED800*)sub_00000001436F3590(pArg1))->f74;
}
