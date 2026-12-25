// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404CA7F0;
struct Object_1404CA7F0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

float sub_0000000143E32E70(void*);   // 0x0000000143E32E70

// 0x00000001404CA7F0
float sub_00000001404CA7F0(Object_1404CA7F0* pArg1)
{
    pArg1->n38 = 2;
    return sub_0000000143E32E70((void*)24);
}
