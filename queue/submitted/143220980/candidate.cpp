// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct TT_ExecContextRec_;
struct TT_ExecContextRec_
{
    char _unk0x00[0x1C6];
    short n1C6;                             // 0x1C6
    short n1C8;                             // 0x1C8
    short n1CA;                             // 0x1CA
    short n1CC;                             // 0x1CC
    short n1CE;                             // 0x1CE
    short n1D0;                             // 0x1D0
    char _unk0x1D2[0x46];
    unsigned char n218;                     // 0x218
};

void sub_000000014321E4B0(TT_ExecContextRec_*);   // 0x000000014321E4B0

// 0x0000000143220980
void sub_0000000143220980(TT_ExecContextRec_* pArg1)
{
    unsigned char nLocal1 = pArg1->n218;
    short nLocal2 = (short)((nLocal1 & 1) << 14);
    short nLocal3 = (short)(nLocal2 ^ 0x4000);
    if (nLocal1 < 4)
    {
        pArg1->n1CA = nLocal2;
        pArg1->n1CC = nLocal3;
        pArg1->n1C6 = nLocal2;
        pArg1->n1C8 = nLocal3;
    }
    if (!(nLocal1 & 2))
    {
        pArg1->n1CE = nLocal2;
        pArg1->n1D0 = nLocal3;
    }
    sub_000000014321E4B0(pArg1);
}
