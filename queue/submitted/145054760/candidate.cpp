// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145054760;
struct Object_145054760
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620

// 0x0000000145054760
bool sub_0000000145054760(Object_145054760* pArg1)
{
    void* pLocal1 = &pArg1->nA8;
    return sub_00000001450D7620(pLocal1, (void*)1);
}
