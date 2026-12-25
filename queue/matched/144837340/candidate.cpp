// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448371C0;
struct Object_1448371C0_1;
struct Object_144837340;
struct Object_144837340_1;
struct Object_144837340_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_144837340
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_00000001448371C0(Object_1448371C0*, Object_1448371C0_1*);   // 0x00000001448371C0
void* sub_0000000144BFB950(void*, void*);   // 0x0000000144BFB950
// iblis: differs its result is used here

// 0x0000000144837340
void* sub_0000000144837340(Object_144837340* pArg1, Object_144837340_1* pArg2)
{
    sub_00000001448371C0((Object_1448371C0*)pArg1, (Object_1448371C0_1*)pArg2);
    void* pLocal1 = &pArg1->n40;
    sub_0000000144BFB950(pLocal1, &pArg2->n40);
    return pArg1;
}
