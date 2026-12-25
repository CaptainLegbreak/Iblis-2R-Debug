// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D85F0;
struct Object_1434D85F0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140C728F0(void*);   // 0x0000000140C728F0
void* sub_00000001434D42F0(void*, void*, void*);   // 0x00000001434D42F0
void* sub_00000001434D7FC0(void*);   // 0x00000001434D7FC0

// 0x00000001434D85F0
void* sub_00000001434D85F0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001434D42F0(pArg1, sub_0000000140C728F0(pArg2), &((Object_1434D85F0*)sub_00000001434D7FC0(pArg3))->n00);
    return pArg1;
}
