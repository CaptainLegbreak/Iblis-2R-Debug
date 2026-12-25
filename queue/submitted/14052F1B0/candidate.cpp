// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052F1B0;
struct Object_14052F1B0_1;
struct Object_14052F1B0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_14052F1B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052E2C0(void*);   // 0x000000014052E2C0

// 0x000000014052F1B0
void* sub_000000014052F1B0(Object_14052F1B0* pArg1, Object_14052F1B0_1* pArg2)
{
    pArg1->n04 = pArg2->n04;
    if (pArg1->n04)
    {
        Object_14052F1B0_1* pLocal1 = pArg2;
        int* pLocal2 = (int*)sub_0000000140335550((void*)4, &pArg1->n00);
        *pLocal2 = *(int*)sub_000000014052E2C0(pLocal1);
    }
    return pArg1;
}
