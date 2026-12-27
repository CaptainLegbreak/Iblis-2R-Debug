// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A2D40;
struct Object_1419A2D40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* Object_140476AE0(void*, void*);   // 0x0000000140476AE0

// 0x00000001419A2D40
void* sub_00000001419A2D40(Object_1419A2D40* pArg1, void* next, void* pArg3)
{
    pArg1->p00 = next;
    void* pLocal1 = &pArg1->n08;
    Object_140476AE0(pLocal1, pArg3);
    return pArg1;
}
