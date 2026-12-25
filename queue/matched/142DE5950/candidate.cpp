// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE5950;
struct Object_142DE5950
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000141A75E60(void*, void*);   // 0x0000000141A75E60

// 0x0000000142DE5950
bool sub_0000000142DE5950(void* pArg1, Object_142DE5950* pArg2)
{
    void* pLocal1 = pArg1;
    return !sub_0000000141A75E60(pLocal1, &pArg2->n00);
}
