// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9B590;
struct Object_143F9B590
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_0000000143D4E3B0(void*);   // 0x0000000143D4E3B0
bool sub_0000000143FA9F60(void*);   // 0x0000000143FA9F60

// 0x0000000143F9B590
bool sub_0000000143F9B590(Object_143F9B590* pArg1, unsigned short nArg2)
{
    return sub_0000000143FA9F60(&pArg1->n80) && *(unsigned short*)sub_0000000143D4E3B0(&pArg1->n80) == nArg2 ? true : false;
}
