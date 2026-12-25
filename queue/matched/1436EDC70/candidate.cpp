// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EDC70;
struct Object_1436EDC70
{
    char _unk0x00[0xBD];
    bool bBD;                               // 0xBD
};

void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0

// 0x00000001436EDC70
bool sub_00000001436EDC70(void* pArg1)
{
    Object_1436EDC70* pLocal1 = (Object_1436EDC70*)sub_00000001436F34F0(pArg1);
    return pLocal1->bBD;
}
