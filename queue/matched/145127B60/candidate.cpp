// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127B60;
struct Object_145127B60_1;
struct Object_145127B60_1
{
    unsigned char n00;                      // 0x00
};
struct Object_145127B60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000145129C40(void*, unsigned char*);   // 0x0000000145129C40
void* sub_000000014512D8C0(void*);   // 0x000000014512D8C0

// 0x0000000145127B60
void* sub_0000000145127B60(Object_145127B60_1* pArg1, int nArg2)
{
    unsigned char nLocal1 = (unsigned char)nArg2;
    return sub_0000000145129C40(&((Object_145127B60*)sub_000000014512D8C0(&pArg1->n00))->n28, &nLocal1);
}
