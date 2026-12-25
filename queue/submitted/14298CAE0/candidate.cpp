// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298CAE0;
struct Object_14298CAE0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void sub_000000014298DFD0(void*, void*);   // 0x000000014298DFD0

// 0x000000014298CAE0
void sub_000000014298CAE0(Object_14298CAE0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n80;
    sub_000000014298DFD0(pLocal1, pArg2);
}
