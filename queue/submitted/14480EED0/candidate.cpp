// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480EED0;
struct Object_14480EED0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000144817610(void*);   // 0x0000000144817610
void* sub_000000014481ED10(void*, void*, void*);   // 0x000000014481ED10
// iblis: differs its result is used here

// 0x000000014480EED0
void* sub_000000014480EED0(Object_14480EED0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nB8;
    sub_000000014481ED10(pLocal1, pArg2, sub_0000000144817610(pArg3));
    return pArg2;
}
