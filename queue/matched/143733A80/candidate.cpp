// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143733A80;
struct Object_143733A80
{
    char _unk0x00[0x1088C];
    int n1088C;                             // 0x1088C
    int n10890;                             // 0x10890
};

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
bool sub_000000014373A980(int, void*);   // 0x000000014373A980

// 0x0000000143733A80
void sub_0000000143733A80(Object_143733A80* pArg1)
{
    int nLocal1;
    bool bLocal2;
    if (pArg1->n10890 != -1)
    {
        bLocal2 = sub_000000014373A980(pArg1->n10890, &nLocal1);
        sub_000000014372FBB0(bLocal2);
        pArg1->n10890 = -1;
    }
    if (pArg1->n1088C != -1)
    {
        bLocal2 = sub_000000014373A980(pArg1->n1088C, &nLocal1);
        sub_000000014372FBB0(bLocal2);
        pArg1->n1088C = -1;
    }
}
