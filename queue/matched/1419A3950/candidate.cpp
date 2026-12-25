// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A3950;
struct Object_1419A3950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0

// 0x00000001419A3950
void* sub_00000001419A3950(Object_1419A3950* pArg1, void* pArg2)
{
    pArg1->n18 = 1;
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n00);
    sub_0000000140476AE0(pLocal1, pArg2);
    return pArg1;
}
