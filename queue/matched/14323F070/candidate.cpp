// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct T1_BuilderRec_FT;

int sub_000000014323EF00(void*, int);   // 0x000000014323EF00
void sub_000000014323EF90(void*, int, int, unsigned char);   // 0x000000014323EF90
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014323F070
int t1_builder_add_point1(T1_BuilderRec_FT* pArg1, long nArg2, long nArg3)
{
    int nLocal1 = sub_000000014323EF00(pArg1, 1);
    if (nLocal1 == 0)
        sub_000000014323EF90(pArg1, nArg2, nArg3, 1);
    return nLocal1;
}
