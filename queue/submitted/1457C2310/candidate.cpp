// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C2310;
struct Object_1457C2310
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014047E950(void*, void*);   // 0x000000014047E950
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457C2310
bool sub_00000001457C2310(Object_1457C2310* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    return sub_000000014047E950(pLocal1, pArg2) > nullptr;
}
