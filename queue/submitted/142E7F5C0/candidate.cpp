// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7F5C0;
struct Object_142E7F5C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710

// 0x0000000142E7F5C0
void* sub_0000000142E7F5C0(Object_142E7F5C0* pArg1)
{
    pArg1->n00 = sub_000000014066A710(g_0000000145C6B138);
    pArg1->n04 = 0;
    return pArg1;
}
