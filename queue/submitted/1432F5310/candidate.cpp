// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F5310;
struct Object_1432F5310
{
    char _unk0x00[0x64];
    unsigned char n64;                      // 0x64
};

// 0x00000001432F5310
void* sub_00000001432F5310(void* pArg1, Object_1432F5310* pArg2)
{
    Object_1432F5310* pLocal1 = pArg2;
    return &pLocal1->n64;
}
