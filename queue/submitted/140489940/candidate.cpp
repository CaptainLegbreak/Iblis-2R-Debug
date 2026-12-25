// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140368340();   // 0x0000000140368340
int sub_0000000140369110();   // 0x0000000140369110
int sub_0000000140369150();   // 0x0000000140369150
void sub_0000000140369170(int);   // 0x0000000140369170
int sub_000000014039DD20(void*, int, int);   // 0x000000014039DD20
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F68C0(void*);   // 0x00000001409F68C0

// 0x0000000140489940
int sub_0000000140489940(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, UNIT* pArg6, int* pArg7)
{
    if (UnitGetType(pArg6) != 5)
        return 0;
    if (sub_000000014039DD20(pArg6, nArg2, nArg3) && sub_000000014039DD20(pArg6, nArg4, nArg5) && sub_00000001409F68C0(pArg1) && sub_0000000140368340())
    {
        if ((unsigned int)sub_0000000140369110() < sub_0000000140369150())
        {
            sub_0000000140369170(sub_0000000140369110() + 500);
            return 1;
        }
        if (*pArg7 == 0)
        {
            sub_0000000140369170(sub_0000000140369110() + 500);
            *pArg7 = 1;
        }
        return 0;
    }
    return 0;
}
