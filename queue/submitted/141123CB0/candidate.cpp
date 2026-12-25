// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141123CB0;
struct Object_141123CB0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141101CB0(void*, void*, void*);   // 0x0000000141101CB0

// 0x0000000141123CB0
void* sub_0000000141123CB0(Object_141123CB0* pArg1, void* pArg2)
{
    sub_0000000141101CB0(pArg2, &pArg1->n00, nullptr);
    return pArg2;
}
