// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141263FF0;
struct Object_141263FF0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001412B00F0(void*, void*);   // 0x00000001412B00F0
void* sub_00000001413FD2D0();   // 0x00000001413FD2D0

// 0x0000000141263FF0
void* sub_0000000141263FF0(void* pArg1)
{
    Object_141263FF0* pLocal1 = (Object_141263FF0*)sub_00000001413FD2D0();
    sub_00000001412B00F0(pArg1, &pLocal1->n28);
    return pArg1;
}
