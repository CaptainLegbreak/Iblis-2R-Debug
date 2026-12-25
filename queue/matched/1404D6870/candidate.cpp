// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140368D00();   // 0x0000000140368D00
bool sub_000000014039CF30(int);   // 0x000000014039CF30
void sub_0000000140403610(int, bool);   // 0x0000000140403610
bool sub_00000001419C66D0(char const*, int*);   // 0x00000001419C66D0
// iblis: differs the result is used here
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0

// 0x00000001404D6870
void sub_00000001404D6870()
{
    if (sub_0000000140368D00() || sub_000000014039CF30(sub_0000000140367E00()))
        return;
    sub_0000000140403610(27, false);
    int nLocal1;
    if (!sub_00000001419C66D0((char const*)"Help Menu", &nLocal1) || nLocal1 == 0)
    {
        nLocal1 = 1;
        sub_00000001419C67D0((void*)"Help Menu", nLocal1);
    }
}
