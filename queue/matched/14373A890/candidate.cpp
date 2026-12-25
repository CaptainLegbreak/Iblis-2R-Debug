// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
int sub_0000000143A4481B();   // 0x0000000143A4481B
int sub_0000000143A4492F(int, int, int);   // 0x0000000143A4492F

// 0x000000014373A890
bool sub_000000014373A890(int nArg1, int nArg2, int nArg3, int* pArg4, int* pArg5)
{
    sub_000000014372FBB0(nArg1 == 2 ? true : false);
    sub_000000014372FBB0(nArg2 == 1 ? true : false);
    sub_000000014372FBB0(nArg3 == 0 ? true : false);
    sub_000000014372FBB0(pArg4 ? true : false);
    *pArg4 = sub_0000000143A4492F(2, 1, 0);
    if (pArg5)
        *pArg5 = sub_0000000143A4481B();
    return (long long)*pArg4 != -1;
}
