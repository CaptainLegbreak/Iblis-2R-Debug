// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220A50;
struct Object_143220A50_1;
struct TT_ExecContextRec_;
struct Object_143220A50_1
{
    char _unk0x00[0x4];
};
struct Object_143220A50
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
#pragma pack(push, 1)
struct TT_ExecContextRec_
{
    char _unk0x00[0x1C6];
    Object_143220A50_1 t1C6;                // 0x1C6
    Object_143220A50_1 t1CA;                // 0x1CA
};
#pragma pack(pop)

void sub_000000014321E4B0(TT_ExecContextRec_*);   // 0x000000014321E4B0
bool sub_0000000143220840(void*, unsigned short, unsigned short, void*);   // 0x0000000143220840
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143220A50
void sub_0000000143220A50(TT_ExecContextRec_* pArg1, Object_143220A50* pArg2)
{
    if (!sub_0000000143220840(pArg1, pArg2[1].n00, pArg2[0].n00, &pArg1->t1CA))
    {
        pArg1->t1C6 = pArg1->t1CA;
        sub_000000014321E4B0(pArg1);
    }
}
