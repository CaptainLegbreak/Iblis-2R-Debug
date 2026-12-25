// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145348700;
struct Object_145348700
{
    char _unk0x00[0x18];
    char c18;                               // 0x18
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30
void sub_0000000145348860(void*);   // 0x0000000145348860
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001453544D0(void*);   // 0x00000001453544D0

// 0x0000000145348700
void sub_0000000145348700(void* pArg1)
{
    if (pArg1)
    {
        sub_00000001453544D0(pArg1);
        if (((Object_145348700*)pArg1)->c18)
        {
            sub_000000014533DB30(pArg1);
            return;
        }
        sub_0000000145348860(pArg1);
    }
}
