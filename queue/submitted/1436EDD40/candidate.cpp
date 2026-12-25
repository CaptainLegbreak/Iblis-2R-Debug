// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EDD40;
struct Object_1436EDD40
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};

void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0

// 0x00000001436EDD40
void* sub_00000001436EDD40(void* pArg1)
{
    Object_1436EDD40* pLocal1 = (Object_1436EDD40*)sub_00000001436F34F0(pArg1);
    return pLocal1->pA8;
}
