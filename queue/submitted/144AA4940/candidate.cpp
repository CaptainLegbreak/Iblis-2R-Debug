// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA4940;
struct Object_144AA4940
{
    char _unk0x00[0x20];
    double d20;                             // 0x20
};

void sub_0000000144AA4A50(void*);   // 0x0000000144AA4A50

// 0x0000000144AA4940
void sub_0000000144AA4940(Object_144AA4940* pArg1, double dArg2)
{
    sub_0000000144AA4A50(pArg1);
    pArg1->d20 = dArg2;
}
