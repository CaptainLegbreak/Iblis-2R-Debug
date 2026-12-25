// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D8E90;
struct Object_1432D8E90
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

extern char g_00000001481981A8[];   // 0x00000001481981A8
int sub_000000014327F0F0();   // 0x000000014327F0F0

// 0x00000001432D8E90
void* sub_00000001432D8E90(Object_1432D8E90* pArg1)
{
    pArg1->p00 = g_00000001481981A8;
    pArg1->n08 = sub_000000014327F0F0();
    return pArg1;
}
