// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F58C0;
struct Object_1415F58C0_1;
struct Object_1415F58C0_1
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
};
struct Object_1415F58C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001415F6580(void*);   // 0x00000001415F6580

// 0x00000001415F58C0
void* sub_00000001415F58C0(Object_1415F58C0_1* pArg1, Object_1415F58C0* pArg2)
{
    pArg2->n00 = (int)sub_00000001415F6580(&pArg1->n558);
    pArg2->n04 = 1;
    return pArg2;
}
