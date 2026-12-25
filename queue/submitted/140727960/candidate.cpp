// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140727960;
struct Object_140727960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140727960
void* sub_0000000140727960(Object_140727960* pArg1, float* pArg2)
{
    pArg1->n04 = 1;
    float* pLocal1 = (float*)sub_0000000140335550((void*)4, &pArg1->n00);
    *pLocal1 = *pArg2;
    return pArg1;
}
