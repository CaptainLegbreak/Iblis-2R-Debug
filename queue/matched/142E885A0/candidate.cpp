// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E885A0;
struct Object_142E885A0
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

void* sub_0000000142CBC600(void*, int);   // 0x0000000142CBC600

// 0x0000000142E885A0
void* sub_0000000142E885A0(Object_142E885A0* pArg1, int nArg2)
{
    return sub_0000000142CBC600(&pArg1->n24, nArg2);
}
