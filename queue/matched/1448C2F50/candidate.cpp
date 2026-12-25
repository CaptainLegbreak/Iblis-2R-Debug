// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C2F50;
struct Object_1448C2F50
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};

void* sub_00000001448F7820(void*);   // 0x00000001448F7820
void* sub_0000000144928E60(void*, void*, void*);   // 0x0000000144928E60

// 0x00000001448C2F50
void* sub_00000001448C2F50(Object_1448C2F50* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n130;
    sub_0000000144928E60(pLocal1, pArg2, sub_00000001448F7820(pArg3));
    return pArg2;
}
