// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144973C20;
struct Object_144973C20_1;
struct Object_144973C20_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144973C20
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000144974540(void*, void*);   // 0x0000000144974540

// 0x0000000144973C20
void* sub_0000000144973C20(Object_144973C20* pArg1, Object_144973C20_1* pArg2)
{
    sub_0000000144974540(pArg1, pArg2);
    void* pLocal1 = &pArg1->n48;
    sub_0000000140335390(pLocal1, &pArg2->n48);
    return pArg1;
}
