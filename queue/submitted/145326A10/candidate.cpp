// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000145326AD0(void*, void*, void*, int);   // 0x0000000145326AD0
// iblis: differs its result is used here
extern "C" __declspec(dllimport) void* GetStdHandle(int);

// 0x0000000145326A10
bool sub_0000000145326A10(void* pArg1, void* pArg2, int nArg3)
{
    return sub_0000000145326AD0(GetStdHandle(-12), pArg1, pArg2, nArg3);
}
