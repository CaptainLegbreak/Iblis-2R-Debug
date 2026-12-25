// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419EB820;
struct Object_1419EB820
{
    char _unk0x00[0x4024];
    unsigned char n4024;                    // 0x4024
};

bool sub_00000001419EAE10(void*);   // 0x00000001419EAE10

// 0x00000001419EB820
bool sub_00000001419EB820(Object_1419EB820* pArg1)
{
    return sub_00000001419EAE10(&pArg1->n4024);
}
