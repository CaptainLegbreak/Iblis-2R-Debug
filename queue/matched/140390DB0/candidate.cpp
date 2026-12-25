// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140390DB0;
struct Object_140390DB0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90

// 0x0000000140390DB0
void* sub_0000000140390DB0(Object_140390DB0* pArg1, void* pArg2)
{
    return sub_0000000140387B90(&pArg1->n168, pArg2);
}
