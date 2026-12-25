// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA0E50;
struct Object_140FA0E50
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

float sub_0000000143E32E70(void*);   // 0x0000000143E32E70

// 0x0000000140FA0E50
float sub_0000000140FA0E50(Object_140FA0E50* pArg1)
{
    pArg1->n30 = 2;
    return sub_0000000143E32E70((void*)7);
}
