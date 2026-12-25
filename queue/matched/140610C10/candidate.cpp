// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140610C10;
struct Object_140610C10
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

void* sub_0000000140618EF0(void*);   // 0x0000000140618EF0

// 0x0000000140610C10
int sub_0000000140610C10(void* pArg1)
{
    Object_140610C10* pLocal1 = (Object_140610C10*)sub_0000000140618EF0(pArg1);
    if (!pLocal1)
        return -1;
    return pLocal1->n58;
}
