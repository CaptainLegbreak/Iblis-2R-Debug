// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Owner_00000001413418C0
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};

void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_0000000144028040(void*);   // 0x0000000144028040

// 0x0000000144027C30
void sub_0000000144027C30(Owner_00000001413418C0* pArg1)
{
    if (pArg1->n1B8 != 0)
        sub_0000000144028040(pArg1);
    Update(pArg1);
}
