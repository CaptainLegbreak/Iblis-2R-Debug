// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F4C00;
struct Object_1436F4C00
{
    char _unk0x00[0x100];
};

extern int g_000000014B085C84;   // 0x000000014B085C84
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
int sub_00000001436F4B90();   // 0x00000001436F4B90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
extern "C" __declspec(dllimport) void SetKeyboardState(void*);

// 0x00000001436F4C00
void sub_00000001436F4C00(void* window, void* pArg2, void* pArg3)
{
    sub_00000001436F0FF0(sub_00000001436FE890(window), 3, nullptr, nullptr, nullptr, nullptr);
    Object_1436F4C00 zeroKeys = {};
    SetKeyboardState(&zeroKeys);
    g_000000014B085C84 = sub_00000001436F4B90();
}
