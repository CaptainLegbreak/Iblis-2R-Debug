// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113B9D0;
struct Object_14113B9D0
{
    char _unk0x00[0x17F0];
    unsigned char n17F0;                    // 0x17F0
};

void sub_00000001413F4FE0(void*, void*);   // 0x00000001413F4FE0

// 0x000000014113B9D0
void sub_000000014113B9D0(Object_14113B9D0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n17F0;
    sub_00000001413F4FE0(pLocal1, &nArg2);
}
