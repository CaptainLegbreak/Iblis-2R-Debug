// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C69CE0;
struct Object_143C69CE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    unsigned char n100;                     // 0x100
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001416918B0(void*, void*);   // 0x00000001416918B0

// 0x0000000143C69CE0
void* sub_0000000143C69CE0(Object_143C69CE0* pArg1, void* pArg2)
{
    pArg1->n100 = 1;
    void* pLocal1 = sub_0000000140335550((void*)256, &pArg1->n00);
    sub_00000001416918B0(pLocal1, pArg2);
    return pArg1;
}
