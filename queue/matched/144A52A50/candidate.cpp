// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A52A50;
struct Object_144A52A50
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void sub_0000000144A587C0(void*, void*);   // 0x0000000144A587C0

// 0x0000000144A52A50
void sub_0000000144A52A50(Object_144A52A50* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nD0;
    sub_0000000144A587C0(pLocal1, pArg2);
}
