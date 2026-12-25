// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E88180;
struct Object_142E88180
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000142CBC600(void*, int);   // 0x0000000142CBC600

// 0x0000000142E88180
void* sub_0000000142E88180(Object_142E88180* pArg1, int nArg2)
{
    return sub_0000000142CBC600(&pArg1->n20, nArg2);
}
