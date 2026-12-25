// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144973B60;
struct Object_144973B60_1;
struct Object_144973B60_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_144973B60
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001449743C0(void*, void*);   // 0x00000001449743C0

// 0x0000000144973B60
void* sub_0000000144973B60(Object_144973B60* pArg1, Object_144973B60_1* pArg2)
{
    sub_00000001449743C0(pArg1, pArg2);
    void* pLocal1 = &pArg1->n70;
    sub_0000000140335390(pLocal1, &pArg2->n70);
    return pArg1;
}
