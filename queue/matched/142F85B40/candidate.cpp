// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F85B40;
struct Object_142F85B40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void sub_0000000142F753A0(void*, void*, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000142F753A0

// 0x0000000142F85B40
void sub_0000000142F85B40(Object_142F85B40* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p00;
    sub_0000000142F753A0(pLocal1, pArg3, pArg4, pArg1->p08, pArg1->p10, pArg1->p18, 0, 0);
}
