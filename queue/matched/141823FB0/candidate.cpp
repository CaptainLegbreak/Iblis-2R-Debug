// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141823FB0;
struct Object_141823FB0
{
    unsigned char n00;                      // 0x00
};

void sub_00000001418233D0(void*, void*, int);   // 0x00000001418233D0

// 0x0000000141823FB0
void* sub_0000000141823FB0(Object_141823FB0* pArg1)
{
    int nLocal1 = 0;
    sub_00000001418233D0(&pArg1->n00, &nLocal1, 0);
    return pArg1;
}
