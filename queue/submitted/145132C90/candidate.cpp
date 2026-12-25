// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145132C90;
struct Object_145132C90
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

int sub_000000014513D210(void*, void*);   // 0x000000014513D210

// 0x0000000145132C90
int sub_0000000145132C90(Object_145132C90* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nE8;
    return sub_000000014513D210(pLocal1, &pArg2);
}
