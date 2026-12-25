// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

void sub_0000000141000A70(void*);   // 0x0000000141000A70
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001416CD2B0(int, int);   // 0x00000001416CD2B0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_0000000143E925F0(int, int);   // 0x0000000143E925F0
void sub_0000000143E927C0();   // 0x0000000143E927C0

// 0x00000001416CC510
void sub_00000001416CC510(int nArg1)
{
    if (nArg1 == 1)
        sub_0000000143E927C0();
    if (!sub_00000001416CD2B0(nArg1, 1))
    {
        DebugTrace((char const*)"Failed to resize window after cutscenes... this is fatal!");
        exit(-1);
        return;
    }
    sub_0000000141000A70(nullptr);
    if (nArg1 == 1)
        sub_0000000143E925F0(0x8000000, 0x100000);
}
