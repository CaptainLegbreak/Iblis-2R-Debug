// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436CA390;
struct Object_1436CA390_1;
struct Object_1436CA390_1
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                     // 0x6D0
};
struct Object_1436CA390
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};

// 0x00000001436CA390
void sub_00000001436CA390(Object_1436CA390_1* pArg1)
{
    Object_1436CA390* pLocal1 = (Object_1436CA390*)(&pArg1->n6D0);
    pLocal1->p50 = nullptr;
}
