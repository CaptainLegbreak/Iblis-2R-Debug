// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355120;
struct Object_140355120
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_00000001403526F0(void*);   // 0x00000001403526F0

// 0x0000000140355120
void* sub_0000000140355120(Object_140355120* pArg1, void* pArg2)
{
    sub_00000001403526F0(pArg2);
    pArg1->n01 = 1;
    return pArg1;
}
