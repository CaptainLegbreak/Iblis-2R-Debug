// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object
{
    char _unk0x00[0x30];
};

extern char g_000000014B79E2F8[];   // 0x000000014B79E2F8
extern char g_000000014B79E3C8[];   // 0x000000014B79E3C8
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void sub_0000000143D51360(void*, void*, void*, int, void*);   // 0x0000000143D51360

// 0x0000000143D4EE80
void sub_0000000143D4EE80(void* pArg1)
{
    Object tLocal1;
    sub_0000000143D51360(pArg1, g_000000014B79E3C8, g_000000014B79E2F8, 5, sub_0000000140600F20(&tLocal1));
    sub_00000001403A6F00(&tLocal1);
}
