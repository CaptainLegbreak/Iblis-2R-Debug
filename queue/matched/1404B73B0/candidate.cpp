// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B73B0;
struct Object_1404B73B0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

float sub_0000000143E32E70(void*);   // 0x0000000143E32E70

// 0x00000001404B73B0
float sub_00000001404B73B0(Object_1404B73B0* pArg1)
{
    pArg1->n48 = 2;
    return sub_0000000143E32E70((void*)25);
}
