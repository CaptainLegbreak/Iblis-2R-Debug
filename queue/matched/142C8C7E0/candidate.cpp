// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C8C7E0;
struct Object_142C8C7E0_1;
struct Object_142C8C7E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142C8C7E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000142C8C8A0(void*, void*);   // 0x0000000142C8C8A0

// 0x0000000142C8C7E0
void* sub_0000000142C8C7E0(Object_142C8C7E0* pArg1, Object_142C8C7E0_1* pArg2)
{
    sub_0000000142C8C8A0(pArg1, pArg2);
    void* pLocal1 = &pArg1->n10;
    sub_000000014052EDD0(pLocal1, &pArg2->n10);
    return pArg1;
}
