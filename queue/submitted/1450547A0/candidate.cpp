// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450547A0;
struct Object_1450547A0
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

bool sub_0000000145054830(void*);   // 0x0000000145054830
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620

// 0x00000001450547A0
bool sub_00000001450547A0(Object_1450547A0* pArg1)
{
    void* pLocal1;
    void* pLocal2;
    return sub_0000000145054830(pArg1) || (pLocal2 = &pArg1->nA8, sub_00000001450D7620(pLocal2, (void*)2)) || (pLocal1 = &pArg1->nA8, sub_00000001450D7620(pLocal1, (void*)3));
}
