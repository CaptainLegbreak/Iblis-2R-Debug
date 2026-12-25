// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342BD30;
struct Object_14342BD30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_000000014B079A10[];   // 0x000000014B079A10
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

// 0x000000014342BD30
void sub_000000014342BD30(Object_14342BD30* pArg1)
{
    if (!pArg1)
        pArg1 = (Object_14342BD30*)g_000000014B079A10;
    LeaveCriticalSection(&pArg1->n08);
}
