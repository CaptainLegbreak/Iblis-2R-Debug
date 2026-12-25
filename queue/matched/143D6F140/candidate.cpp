// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6F140;
struct Object_143D6F140_1;
struct Object_143D6F140_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143D6F140
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20

// 0x0000000143D6F140
bool sub_0000000143D6F140(Object_143D6F140_1** pArg1, Object_143D6F140* pArg2)
{
    return sub_000000014034CF20(&pArg2->n28, &(*pArg1)->n08);
}
