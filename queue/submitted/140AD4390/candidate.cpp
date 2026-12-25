// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AD4390;
struct Object_140AD4390_1;
struct Object_140AD4390_2;
struct Object_140AD4390_2
{
    int n00;                                // 0x00
    char _unk0x04[0x28];
};
struct Object_140AD4390_1
{
    char _unk0x00[0x388];
    Object_140AD4390* p388;                 // 0x388
};
struct Object_140AD4390
{
    char _unk0x00[0xC];
    Object_140AD4390_2 at0C[1];             // 0x0C
    char _unk0x38[0x128];
    int n160;                               // 0x160
    unsigned char n164;                     // 0x164
};

int sub_0000000140367DA0();   // 0x0000000140367DA0

// 0x0000000140AD4390
void sub_0000000140AD4390(Object_140AD4390_1* pArg1)
{
    Object_140AD4390* pLocal1 = pArg1->p388;
    if (!pLocal1 || !pLocal1->n164)
        return;
    if (pLocal1->at0C[pLocal1->n160].n00 == 0)
    {
        int nLocal2 = sub_0000000140367DA0();
        pLocal1->at0C[pLocal1->n160].n00 = nLocal2;
    }
}
