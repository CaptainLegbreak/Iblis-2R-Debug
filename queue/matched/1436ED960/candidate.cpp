// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436ED960;
struct Object_1436ED960
{
    char _unk0x00[0xB9];
    bool bB9;                               // 0xB9
};

void* sub_00000001436F3590(void*);   // 0x00000001436F3590

// 0x00000001436ED960
bool sub_00000001436ED960(void* pArg1)
{
    return ((Object_1436ED960*)sub_00000001436F3590(pArg1))->bB9;
}
