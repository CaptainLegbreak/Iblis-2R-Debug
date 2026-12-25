// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110DA70;
struct Object_14110DA70_1;
struct Object_14110DA70_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14110DA70
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

bool sub_00000001406E57A0(void*, void*);   // 0x00000001406E57A0

// 0x000000014110DA70
bool sub_000000014110DA70(Object_14110DA70_1* pArg1, Object_14110DA70* pArg2)
{
    void* pLocal1 = &pArg2->n20;
    return sub_00000001406E57A0(pLocal1, &pArg1->n20);
}
