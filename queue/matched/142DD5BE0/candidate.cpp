// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD5BE0;
struct Object_142DD5BE0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void sub_0000000142E5FA30(void*, int);   // 0x0000000142E5FA30

// 0x0000000142DD5BE0
void* sub_0000000142DD5BE0(Object_142DD5BE0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    sub_0000000142E5FA30(pArg1, 0);
    return pArg1;
}
