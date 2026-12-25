// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F65B10;
struct Object_142F65B10
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};

void sub_00000001417988D0(void*, void*);   // 0x00000001417988D0

// 0x0000000142F65B10
void sub_0000000142F65B10(Object_142F65B10** pArg1, int nArg2)
{
    void* pLocal1 = &(*pArg1)->n190;
    sub_00000001417988D0(pLocal1, &nArg2);
}
