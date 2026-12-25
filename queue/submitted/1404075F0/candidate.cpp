// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140403610(int, bool);   // 0x0000000140403610
bool sub_00000001419C66D0(char const*, int*);   // 0x00000001419C66D0
// iblis: differs the result is used here

// 0x00000001404075F0
void sub_00000001404075F0()
{
    int nLocal1;
    if (!sub_00000001419C66D0((char const*)"Mini Panel", &nLocal1) || nLocal1 == 0)
        sub_0000000140403610(20, false);
}
