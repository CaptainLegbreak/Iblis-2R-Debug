// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6E630;
struct Object_142E6E630
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xDF];
    unsigned char n170;                     // 0x170
};

void sub_0000000142E6F300(void*);   // 0x0000000142E6F300

// 0x0000000142E6E630
void* sub_0000000142E6E630(Object_142E6E630* pArg1)
{
    if (pArg1->n170)
        sub_0000000142E6F300(pArg1);
    return &pArg1->n90;
}
