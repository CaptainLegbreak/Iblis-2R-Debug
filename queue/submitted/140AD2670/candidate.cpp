// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AD2670;
struct Object_140AD2670_1;
struct Object_140AD2670_1
{
    char _unk0x00[0x38];
    Object_140AD2670* p38;                  // 0x38
};
struct Object_140AD2670
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

int sub_0000000140AD21D0(void*);   // 0x0000000140AD21D0

// 0x0000000140AD2670
int sub_0000000140AD2670(Object_140AD2670_1* pArg1)
{
    Object_140AD2670* pLocal1 = pArg1->p38;
    pLocal1->n30 = 0;
    return sub_0000000140AD21D0(pArg1);
}
