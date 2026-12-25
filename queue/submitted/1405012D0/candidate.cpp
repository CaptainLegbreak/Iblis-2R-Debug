// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405012D0;
struct Object_1405012D0
{
    char _unk0x00[0x24B0];
    unsigned char n24B0;                    // 0x24B0
};

void* sub_0000000140506FF0(void*);   // 0x0000000140506FF0

// 0x00000001405012D0
void* sub_00000001405012D0(Object_1405012D0* pArg1)
{
    return sub_0000000140506FF0(&pArg1->n24B0);
}
