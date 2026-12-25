// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413ADB50;
struct Object_1413ADB50
{
    char _unk0x00[0x278];
    unsigned char n278;                     // 0x278
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0

// 0x00000001413ADB50
void* sub_00000001413ADB50(Object_1413ADB50* pArg1, void* pArg2)
{
    sub_0000000140675AB0(pArg2, &pArg1->n278);
    return pArg2;
}
