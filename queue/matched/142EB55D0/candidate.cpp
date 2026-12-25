// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB55D0;
struct Object_142EB55D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001441F7760(void*, int);   // 0x00000001441F7760

// 0x0000000142EB55D0
void sub_0000000142EB55D0(Object_142EB55D0* pArg1, int nArg2)
{
    if (pArg1->p08)
        sub_00000001441F7760(pArg1->p08, nArg2);
}
