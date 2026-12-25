// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055CE00;
struct Object_14055CE00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014055BF70(void*);   // 0x000000014055BF70

// 0x000000014055CE00
void* sub_000000014055CE00(Object_14055CE00* pArg1, void* pArg2)
{
    pArg1->n04 = 1;
    int* pLocal1 = (int*)sub_0000000140335550((void*)4, &pArg1->n00);
    *pLocal1 = *(int*)sub_000000014055BF70(pArg2);
    return pArg1;
}
