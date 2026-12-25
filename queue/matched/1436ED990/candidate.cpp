// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436ED990;
struct Object_1436ED990
{
    char _unk0x00[0xBC];
    bool bBC;                               // 0xBC
};

void* sub_00000001436F3590(void*);   // 0x00000001436F3590

// 0x00000001436ED990
bool sub_00000001436ED990(void* pArg1)
{
    return ((Object_1436ED990*)sub_00000001436F3590(pArg1))->bBC;
}
