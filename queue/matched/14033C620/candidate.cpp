// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033C620;
struct Object_14033C620
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

bool sub_000000014033EA80(void*, int);   // 0x000000014033EA80

// 0x000000014033C620
bool sub_000000014033C620(Object_14033C620* pArg1)
{
    void* pLocal1 = &pArg1->n118;
    return sub_000000014033EA80(pLocal1, 2);
}
