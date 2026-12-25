// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140346A20;
struct Object_140346A20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000140346D90(void*, void*);   // 0x0000000140346D90

// 0x0000000140346A20
void sub_0000000140346A20(Object_140346A20* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = &pArg1->n10;
        sub_0000000140346D90(pLocal1, pArg2);
    }
}
