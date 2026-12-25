// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B24A0;
struct Object_1441B24A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    long long n10;                          // 0x10
};

// 0x00000001441B24A0
void sub_00000001441B24A0(Object_1441B24A0* pArg1)
{
    int nLocal1 = pArg1->n04 + 1;
    pArg1->n04 = nLocal1;
    if (nLocal1 > 7)
    {
        pArg1->n04 = 0;
        ++pArg1->n10;
        ++pArg1->n00;
    }
}
