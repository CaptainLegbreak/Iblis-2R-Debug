// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141863E60;
struct Object_141863E60
{
    char _unk0x00[0x1AD];
    unsigned char n1AD;                     // 0x1AD
};

void sub_0000000141863EC0(void*, void*, unsigned char);   // 0x0000000141863EC0

// 0x0000000141863E60
void sub_0000000141863E60(Object_141863E60* pArg1, void* pArg2, unsigned char nArg3)
{
    if (nArg3 == pArg1->n1AD)
        return;
    if (!nArg3)
        sub_0000000141863EC0(pArg1, pArg2, 1);
    pArg1->n1AD = nArg3;
}
