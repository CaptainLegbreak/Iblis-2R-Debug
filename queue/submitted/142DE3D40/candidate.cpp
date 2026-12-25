// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE3D40;
struct Object_142DE3D40
{
    unsigned char n00;                      // 0x00
};

void sub_0000000142DAFA50(void*, void*, void*);   // 0x0000000142DAFA50

// 0x0000000142DE3D40
void sub_0000000142DE3D40(void* pArg1, Object_142DE3D40* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000142DAFA50(pLocal1, pArg1, &pArg2->n00);
}
