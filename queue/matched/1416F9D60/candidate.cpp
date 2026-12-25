// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F9D60;
struct Object_1416F9D60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001416F94C0(void*, void*);   // 0x00000001416F94C0

// 0x00000001416F9D60
void* sub_00000001416F9D60(Object_1416F9D60* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = sub_000000014066A710(g_0000000145C6B138);
    void* pLocal1 = &pArg1->n08;
    sub_00000001416F94C0(pLocal1, nullptr);
    return pArg1;
}
