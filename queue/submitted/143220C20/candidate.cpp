// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220C20;
struct TT_ExecContextRec_;
struct Object_143220C20
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct TT_ExecContextRec_
{
    char _unk0x00[0x1CE];
    unsigned char n1CE;                     // 0x1CE
};

void sub_000000014321E4B0(TT_ExecContextRec_*);   // 0x000000014321E4B0
bool sub_000000014321E730(int, int, void*);   // 0x000000014321E730

// 0x0000000143220C20
void sub_0000000143220C20(TT_ExecContextRec_* pArg1, Object_143220C20* pArg2)
{
    short nLocal1 = pArg2[1].n00;
    int nLocal2 = nLocal1;
    nLocal1 = pArg2[0].n00;
    int nLocal3 = nLocal1;
    sub_000000014321E730(nLocal3, nLocal2, &pArg1->n1CE);
    sub_000000014321E4B0(pArg1);
}
