// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418539D0;
#pragma pack(push, 1)
struct Object_1418539D0
{
    char _unk0x00[0x64];
    void* p64;                              // 0x64
    float f6C;                              // 0x6C
};
#pragma pack(pop)

extern void* g_0000000145FF26A0;   // 0x0000000145FF26A0
int sub_00000001418193C0(void*);   // 0x00000001418193C0
// iblis: differs its result is used here
bool sub_0000000141857FC0(void*, void*);   // 0x0000000141857FC0

// 0x00000001418539D0
void sub_00000001418539D0(Object_1418539D0* pArg1)
{
    if (sub_0000000141857FC0(pArg1->p64, g_0000000145FF26A0))
        return;
    sub_00000001418193C0(pArg1->p64);
    pArg1->p64 = g_0000000145FF26A0;
    pArg1->f6C = 0.0f;
}
