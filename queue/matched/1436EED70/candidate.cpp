// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EED70;
struct Object_1436EED70
{
    char _unk0x00[0x78];
    float f78;                              // 0x78
};

void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0

// 0x00000001436EED70
void sub_00000001436EED70(void* pArg1, float fArg2)
{
    ((Object_1436EED70*)sub_00000001436F34F0(pArg1))->f78 = fArg2;
}
