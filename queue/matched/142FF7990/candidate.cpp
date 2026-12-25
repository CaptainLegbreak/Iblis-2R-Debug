// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FF7990;
struct Object_142FF7990
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};

void* sub_0000000140396860(void*);   // 0x0000000140396860

// 0x0000000142FF7990
void* sub_0000000142FF7990(Object_142FF7990* pArg1)
{
    return sub_0000000140396860(&pArg1->n120);
}
