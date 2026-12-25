// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143648F20;
struct Object_143648F20
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

int sub_00000001436176B0(void*, void*, void*);   // 0x00000001436176B0
bool sub_0000000143648F60(void*, void*, void*, int);   // 0x0000000143648F60

// 0x0000000143648F20
int sub_0000000143648F20(Object_143648F20** pArg1)
{
    void* pLocal1 = &(*pArg1)->n58;
    return sub_00000001436176B0(pLocal1, (void*)sub_0000000143648F60, pArg1);
}
