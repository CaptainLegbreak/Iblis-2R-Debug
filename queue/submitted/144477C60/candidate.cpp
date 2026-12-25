// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144477C60;
struct Object_144477C60
{
    char _unk0x00[0x2D578];
    int n2D578;                             // 0x2D578
    char _unk0x2D57C[0x84C3C];
    int nB21B8;                             // 0xB21B8
    char _unk0xB21BC[0x8C3C];
    unsigned char nBADF8;                   // 0xBADF8
};

void sub_00000001444260A0(void*, int);   // 0x00000001444260A0
void sub_00000001444261E0(void*, int);   // 0x00000001444261E0

// 0x0000000144477C60
void sub_0000000144477C60(Object_144477C60* pArg1)
{
    int nLocal1 = pArg1->n2D578;
    if (pArg1->nB21B8 == 1)
    {
        sub_00000001444261E0(&pArg1->nBADF8, nLocal1);
        return;
    }
    if (pArg1->nB21B8 == 0)
        sub_00000001444260A0(&pArg1->nBADF8, nLocal1);
}
