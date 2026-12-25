// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B8C40;
struct Object_1416D3C60_Arg1;
struct Object_1416D3C60_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1415B8C40
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
    char _unk0x90[0x4];
    float f94;                              // 0x94
    char _unk0x98[0x14];
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    char _unk0xBC[0x84];
    unsigned char n140;                     // 0x140
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
float sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void Draw(void*);   // 0x00000001415B0380
bool sub_00000001415B6E30(void*);   // 0x00000001415B6E30
void sub_00000001415B75B0(void*);   // 0x00000001415B75B0
bool sub_00000001416D3C60(Object_1416D3C60_Arg1);   // 0x00000001416D3C60
int sub_00000001416EAAB0(float, int);   // 0x00000001416EAAB0

// 0x00000001415B8C40
void* sub_00000001415B8C40(Object_1415B8C40* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"ProgressBarWidget::Draw", sub_0000000140699950(pArg1));
    if (pArg1->p88 && sub_00000001415B6E30(pArg1->p88))
        sub_00000001415B75B0(pArg1);
    else
    {
        int nLocal2 = sub_00000001416EAAB0(pArg1->f94, 0);
        bool bLocal3 = sub_00000001416D3C60(*(Object_1416D3C60_Arg1*)(&pArg1->n140));
        int nLocal4 = pArg1->nB0 + pArg1->nB8;
        int nLocal5 = pArg1->nAC + pArg1->nB4;
        int nLocal6 = pArg1->nB0;
        int nLocal7 = pArg1->nAC;
        sub_0000000141002B60(nLocal7, nLocal6, nLocal5, nLocal4, bLocal3, nLocal2, 1);
        Draw(pArg1);
    }
    return sub_0000000141418950(&nLocal1);
}
