// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA0E80;
struct Object_140FA0E80
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

float sub_0000000143E32E70(void*);   // 0x0000000143E32E70

// 0x0000000140FA0E80
float sub_0000000140FA0E80(Object_140FA0E80* pArg1)
{
    pArg1->n38 = 2;
    return sub_0000000143E32E70((void*)9);
}
