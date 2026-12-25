// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220B80;
struct Object_143220B80_1;
struct TT_ExecContextRec_;
struct Object_143220B80_1
{
    char _unk0x00[0x4];
};
struct Object_143220B80
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
#pragma pack(push, 1)
struct TT_ExecContextRec_
{
    char _unk0x00[0x1C6];
    Object_143220B80_1 t1C6;                // 0x1C6
    Object_143220B80_1 t1CA;                // 0x1CA
};
#pragma pack(pop)

void sub_000000014321E4B0(TT_ExecContextRec_*);   // 0x000000014321E4B0
bool sub_000000014321E730(int, int, void*);   // 0x000000014321E730

// 0x0000000143220B80
void sub_0000000143220B80(TT_ExecContextRec_* pArg1, Object_143220B80* pArg2)
{
    short nLocal1 = pArg2[1].n00;
    int nLocal2 = nLocal1;
    nLocal1 = pArg2[0].n00;
    int nLocal3 = nLocal1;
    sub_000000014321E730(nLocal3, nLocal2, &pArg1->t1CA);
    pArg1->t1C6 = pArg1->t1CA;
    sub_000000014321E4B0(pArg1);
}
