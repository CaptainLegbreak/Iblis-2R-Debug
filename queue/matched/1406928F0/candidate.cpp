// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406928F0;
struct Object_1406928F0
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
};

void* sub_0000000140618EF0(void*);   // 0x0000000140618EF0

// 0x00000001406928F0
unsigned short sub_00000001406928F0(void* pArg1)
{
    Object_1406928F0* pLocal1 = (Object_1406928F0*)sub_0000000140618EF0(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n18;
}
