// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F67C20;
struct Object_140F67C20
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140F67AC0(void*, void*);   // 0x0000000140F67AC0

// 0x0000000140F67C20
void* sub_0000000140F67C20(Object_140F67C20* pArg1, void* pArg2)
{
    sub_0000000140F67AC0(&pArg1->n00, nullptr);
    return pArg1;
}
