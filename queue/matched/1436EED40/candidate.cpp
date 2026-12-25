// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EED40;
struct Object_1436EED40
{
    char _unk0x00[0x74];
    float f74;                              // 0x74
};

void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0

// 0x00000001436EED40
void sub_00000001436EED40(void* pArg1, float fArg2)
{
    ((Object_1436EED40*)sub_00000001436F34F0(pArg1))->f74 = fArg2;
}
