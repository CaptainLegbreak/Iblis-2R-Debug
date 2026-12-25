// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F7F010;
struct Object_140F7F010
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140F7B000(void*, void*);   // 0x0000000140F7B000

// 0x0000000140F7F010
void* sub_0000000140F7F010(void* pArg1, Object_140F7F010* pArg2)
{
    if (pArg2)
        return sub_0000000140F7B000(&pArg2->n00, pArg1);
}
