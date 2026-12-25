// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087BD20;
struct Object_14087BD20
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void sub_000000014087C0E0(void*);   // 0x000000014087C0E0
void sub_000000014087C500(void*);   // 0x000000014087C500

// 0x000000014087BD20
void sub_000000014087BD20(Object_14087BD20* pArg1, int nArg2)
{
    pArg1->n38 = nArg2;
    sub_000000014087C0E0(pArg1);
    sub_000000014087C500(pArg1);
}
