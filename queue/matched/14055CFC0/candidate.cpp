// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055CFC0;
struct Object_14055CFC0_1;
struct Object_14055CFC0_1
{
    char _unk0x00[0x8];
};
struct Object_14055CFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014055CFC0
void* sub_000000014055CFC0(Object_14055CFC0* pArg1, Object_14055CFC0_1* pArg2)
{
    pArg1->n08 = 1;
    Object_14055CFC0_1* pLocal1 = (Object_14055CFC0_1*)sub_0000000140335550((void*)8, &pArg1->n00);
    *pLocal1 = *pArg2;
    return pArg1;
}
