// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EEE260;
struct Object_142EEE260
{
    char _unk0x00[0x2038];
    void* p2038;                            // 0x2038
};

// 0x0000000142EEE260
void* sub_0000000142EEE260(Object_142EEE260* pArg1, void* pArg2)
{
    pArg1->p2038 = pArg2;
    return pArg1;
}
