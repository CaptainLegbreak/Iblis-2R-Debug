// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
extern "C" __declspec(dllimport) void PostMessageW(void*, int, int, int);

// 0x00000001436ED4A0
void sub_00000001436ED4A0(void* pArg1)
{
    PostMessageW(sub_0000000140340ED0(pArg1), 274, 0xF060, 0);
}
