// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C7FD0;
struct Object_1432C7FD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

// 0x00000001432C7FD0
void* sub_00000001432C7FD0(void* pArg1, Object_1432C7FD0* pArg2)
{
    Object_1432C7FD0* pLocal1 = pArg2;
    return &pLocal1->n10;
}
