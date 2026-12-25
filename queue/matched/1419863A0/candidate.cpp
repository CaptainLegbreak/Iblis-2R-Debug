// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419863A0;
struct Object_1419863A0
{
    char _unk0x00[0x90];
};

void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
void sub_0000000141986450(void*, void*);   // 0x0000000141986450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419863A0
void sub_00000001419863A0(void* pArg1, void* pArg2)
{
    Object_1419863A0 tLocal1;
    sub_0000000141986450(pArg1, sub_0000000140366B60(&tLocal1, pArg2));
}
