// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14056C370;
struct Object_140570E70_1;
struct Object_14056C370
{
    char _unk0x00[0x410];
};

extern char g_0000000149DCCD98[];   // 0x0000000149DCCD98
void* sub_0000000140568330(void*, void*);   // 0x0000000140568330
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140570E70(Object_140570E70_1*, void*);   // 0x0000000140570E70
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001405723D0(void*);   // 0x00000001405723D0
void* sub_0000000140578080(void*);   // 0x0000000140578080

// 0x000000014056C370
unsigned char sub_000000014056C370(void* pArg1)
{
    if (sub_0000000140578080(g_0000000149DCCD98) >= (void*)32)
        return 0;
    Object_14056C370 tLocal1;
    sub_0000000140570E70((Object_140570E70_1*)g_0000000149DCCD98, sub_0000000140568330(&tLocal1, pArg1));
    sub_00000001405723D0(&tLocal1);
    return 1;
}
