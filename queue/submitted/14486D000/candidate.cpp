// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14486D000;
struct Object_14486D000
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000143BFD840(void*, void*);   // 0x0000000143BFD840

// 0x000000014486D000
void sub_000000014486D000(Object_14486D000* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n18;
    sub_0000000143BFD840(pLocal1, &nArg2);
}
