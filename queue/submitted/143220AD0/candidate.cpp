// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220AD0;
struct Object_143220AD0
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
bool sub_0000000143220840(void*, unsigned short, unsigned short, void*);   // 0x0000000143220840
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143220AD0
void sub_0000000143220AD0(TT_ExecContextRec_* pArg1, Object_143220AD0* pArg2)
{
    if (!sub_0000000143220840(pArg1, pArg2[1].n00, pArg2[0].n00, &pArg1->n1CE))
        sub_000000014321E4B0(pArg1);
}
