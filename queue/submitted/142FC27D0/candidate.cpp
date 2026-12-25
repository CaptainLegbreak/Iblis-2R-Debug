// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC27D0;
struct Object_142FC27D0
{
    char _unk0x00[0x210];
    unsigned char n210;                     // 0x210
};

void sub_0000000142FC5DC0(void*, void*);   // 0x0000000142FC5DC0

// 0x0000000142FC27D0
void sub_0000000142FC27D0(Object_142FC27D0* pArg1, void* pArg2)
{
    sub_0000000142FC5DC0(pArg2, &pArg1->n210);
}
