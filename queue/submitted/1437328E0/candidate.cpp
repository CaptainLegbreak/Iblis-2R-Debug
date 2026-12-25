// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437328E0;
struct Object_1437328E0
{
    char _unk0x00[0x10888];
    bool b10888;                            // 0x10888
    char _unk0x10889[0x3];
    int n1088C;                             // 0x1088C
    int n10890;                             // 0x10890
};

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
void sub_000000014373A870();   // 0x000000014373A870
bool sub_000000014373A980(int, void*);   // 0x000000014373A980

// 0x00000001437328E0
unsigned char sub_00000001437328E0(Object_1437328E0* pArg1)
{
    sub_000000014372FBB0(pArg1->b10888);
    bool bLocal1;
    if (pArg1->n10890 != -1)
    {
        bLocal1 = sub_000000014373A980(pArg1->n10890, nullptr);
        sub_000000014372FBB0(bLocal1);
        pArg1->n10890 = -1;
    }
    if (pArg1->n1088C != -1)
    {
        bLocal1 = sub_000000014373A980(pArg1->n1088C, nullptr);
        sub_000000014372FBB0(bLocal1);
        pArg1->n1088C = -1;
    }
    sub_000000014373A870();
    pArg1->b10888 = false;
    return 1;
}
