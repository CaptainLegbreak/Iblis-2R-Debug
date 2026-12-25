// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143341990;
struct Object_143341990
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_00000001433098F0(void*, int);   // 0x00000001433098F0

// 0x0000000143341990
void sub_0000000143341990(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143341990* pLocal1 = (Object_143341990*)sub_00000001433098F0(pArg1, 11);
    pLocal1->p10 = pArg2;
    pLocal1->p18 = pArg3;
}
