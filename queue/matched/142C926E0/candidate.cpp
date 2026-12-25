// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C926E0;
struct Object_142C926E0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140366D90(void*);   // 0x0000000140366D90

// 0x0000000142C926E0
void* sub_0000000142C926E0(Object_142C926E0* pArg1)
{
    pArg1->n14 = 4;
    sub_0000000140366D90(&pArg1->n28);
    return pArg1;
}
