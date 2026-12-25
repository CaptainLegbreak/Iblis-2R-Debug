// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EDBE0;
struct Object_1436EDBE0
{
    char _unk0x00[0xBE];
    bool bBE;                               // 0xBE
};

void* sub_00000001436F3590(void*);   // 0x00000001436F3590

// 0x00000001436EDBE0
bool sub_00000001436EDBE0(void* pArg1)
{
    Object_1436EDBE0* pLocal1 = (Object_1436EDBE0*)sub_00000001436F3590(pArg1);
    return pLocal1->bBE;
}
