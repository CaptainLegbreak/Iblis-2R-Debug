// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BD61C0;
struct Object_142BD61C0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000142BC6610(void*, void*);   // 0x0000000142BC6610
void* sub_0000000142C0E480(void*);   // 0x0000000142C0E480

// 0x0000000142BD61C0
void* sub_0000000142BD61C0(Object_142BD61C0* pArg1, void* pArg2)
{
    sub_0000000142BC6610(&pArg1->n00, sub_0000000142C0E480(&pArg2));
    return pArg1;
}
