// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055CF30;
struct Object_14055CF30_1;
struct Object_14055CF30_1
{
    float f00;                              // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14055CF30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014055CF30
void* sub_000000014055CF30(Object_14055CF30* pArg1, Object_14055CF30_1* pArg2)
{
    pArg1->n04 = pArg2->n04;
    if (pArg1->n04)
    {
        Object_14055CF30_1* pLocal1 = pArg2;
        float* pLocal2 = (float*)sub_0000000140335550((void*)4, &pArg1->n00);
        *pLocal2 = pLocal1->f00;
    }
    return pArg1;
}
