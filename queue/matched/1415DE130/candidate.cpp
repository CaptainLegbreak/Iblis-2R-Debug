// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Owner_00000001413418C0
{
    char _unk0x00[0x67C];
    bool b67C;                              // 0x67C
};

void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
bool sub_00000001415DEAE0(void*);   // 0x00000001415DEAE0

// 0x00000001415DE130
void sub_00000001415DE130(Owner_00000001413418C0* pArg1)
{
    pArg1->b67C = sub_00000001415DEAE0(pArg1);
    Update(pArg1);
}
