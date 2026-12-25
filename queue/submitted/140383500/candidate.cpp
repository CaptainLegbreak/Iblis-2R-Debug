// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140383500;
struct Object_140383500
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403834D0(void*);   // 0x00000001403834D0
void sub_00000001403965C0(void*);   // 0x00000001403965C0

// 0x0000000140383500
void* sub_0000000140383500(Object_140383500* pArg1)
{
    sub_00000001403834D0(&pArg1->n00);
    sub_00000001403965C0(pArg1);
    return pArg1;
}
