// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001435A8890(int);   // 0x00000001435A8890

// 0x00000001435A88D0
int sub_00000001435A88D0(int nArg1)
{
    return sub_00000001435A8890(nArg1) ? nArg1 & 0x7FFFFFFF : 4;
}
