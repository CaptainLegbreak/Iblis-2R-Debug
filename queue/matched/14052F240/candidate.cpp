// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052F240;
struct Object_14052F240_1;
struct Object_14052F240_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14052F240
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014052F240
void* sub_000000014052F240(Object_14052F240* pArg1, Object_14052F240_1* pArg2)
{
    pArg1->n04 = pArg2->n04;
    if (pArg1->n04)
    {
        Object_14052F240_1* pLocal1 = pArg2;
        int* pLocal2 = (int*)sub_0000000140335550((void*)4, &pArg1->n00);
        *pLocal2 = pLocal1->n00;
    }
    return pArg1;
}
