// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436ED830;
struct Object_1436ED830
{
    char _unk0x00[0x78];
    float f78;                              // 0x78
};

void* sub_00000001436F3590(void*);   // 0x00000001436F3590

// 0x00000001436ED830
float sub_00000001436ED830(void* pArg1)
{
    return ((Object_1436ED830*)sub_00000001436F3590(pArg1))->f78;
}
