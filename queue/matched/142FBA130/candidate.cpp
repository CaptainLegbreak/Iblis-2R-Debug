// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBA130;
struct Object_142FBA130_1;
struct Object_142FBA130_1
{
    char _unk0x00[0xC];
};
struct Object_142FBA130
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                      // 0x0C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014060B160(void*);   // 0x000000014060B160

// 0x0000000142FBA130
void* sub_0000000142FBA130(Object_142FBA130* pArg1, void* pArg2)
{
    pArg1->n0C = 1;
    Object_142FBA130_1* pLocal1 = (Object_142FBA130_1*)sub_0000000140335550((void*)12, &pArg1->n00);
    *pLocal1 = *(Object_142FBA130_1*)sub_000000014060B160(pArg2);
    return pArg1;
}
