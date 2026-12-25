// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220B40;
struct Object_143220B40
{
    char _unk0x00[0x4];
};
#pragma pack(push, 1)
struct TT_ExecContextRec_
{
    char _unk0x00[0x1CA];
    Object_143220B40 t1CA;                  // 0x1CA
    Object_143220B40 t1CE;                  // 0x1CE
};
#pragma pack(pop)

void sub_000000014321E4B0(TT_ExecContextRec_*);   // 0x000000014321E4B0

// 0x0000000143220B40
void sub_0000000143220B40(TT_ExecContextRec_* pArg1)
{
    pArg1->t1CE = pArg1->t1CA;
    sub_000000014321E4B0(pArg1);
}
