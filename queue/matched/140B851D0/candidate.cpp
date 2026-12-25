// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B851D0;
struct Object_140B851D0_1;
struct Object_140B851D0_1
{
    char _unk0x00[0x18];
    Object_140B851D0* p18;                  // 0x18
};
struct Object_140B851D0
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
};

void sub_0000000140B85230(void*, int, void*, void*);   // 0x0000000140B85230
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B851D0
void sub_0000000140B851D0(Object_140B851D0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_140B851D0* pLocal1 = pArg1->p18;
    int nLocal2 = pLocal1->nB0 - 2;
    sub_0000000140B85230(pArg1, nLocal2, pArg2, pArg3);
}
