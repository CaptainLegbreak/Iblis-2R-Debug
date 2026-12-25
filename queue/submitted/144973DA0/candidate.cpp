// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144973DA0;
struct Object_144973DA0_1;
struct Object_144973DA0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_144973DA0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001449746C0(void*, void*);   // 0x00000001449746C0

// 0x0000000144973DA0
void* sub_0000000144973DA0(Object_144973DA0* pArg1, Object_144973DA0_1* pArg2)
{
    sub_00000001449746C0(pArg1, pArg2);
    void* pLocal1 = &pArg1->n50;
    sub_0000000140335390(pLocal1, &pArg2->n50);
    return pArg1;
}
