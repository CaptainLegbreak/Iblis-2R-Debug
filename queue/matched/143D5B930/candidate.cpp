// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D5B930;
struct Object_143D5B930
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

bool sub_0000000143D6CBC0(void*, void*);   // 0x0000000143D6CBC0

// 0x0000000143D5B930
bool sub_0000000143D5B930(void** pArg1, Object_143D5B930* pArg2)
{
    return sub_0000000143D6CBC0(&pArg2->n30, *pArg1);
}
