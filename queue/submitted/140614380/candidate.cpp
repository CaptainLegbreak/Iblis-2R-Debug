// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140614380;
struct Object_140614380
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

void* sub_0000000140618EF0(void*);   // 0x0000000140618EF0

// 0x0000000140614380
void sub_0000000140614380(void* pArg1, int nArg2)
{
    Object_140614380* pLocal1 = (Object_140614380*)sub_0000000140618EF0(pArg1);
    if (!pLocal1)
        return;
    pLocal1->n58 = nArg2;
}
