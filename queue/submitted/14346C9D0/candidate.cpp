// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346C9D0;
struct Object_14346C9D0
{
    char _unk0x00[0x10];
    Object_14346C9D0* p10;                  // 0x10
    char _unk0x18[0x54];
    int n6C;                                // 0x6C
};

extern char g_000000014B079D28[];   // 0x000000014B079D28
void sub_000000014342BCD0(void*);   // 0x000000014342BCD0
void sub_000000014342BD30(void*);   // 0x000000014342BD30
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014346C9D0
void sub_000000014346C9D0(Object_14346C9D0* pArg1)
{
    sub_000000014342BCD0(g_000000014B079D28);
    ++pArg1->n6C;
    while (pArg1->p10)
    {
        pArg1 = pArg1->p10;
        ++pArg1->n6C;
    }
    sub_000000014342BD30(g_000000014B079D28);
}
