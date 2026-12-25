// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14568C830;
struct Object_14568C830
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_000000014568C620(void*, int);   // 0x000000014568C620

// 0x000000014568C830
void* sub_000000014568C830(Object_14568C830* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n80;
    return sub_000000014568C620(pLocal1, nArg2);
}
