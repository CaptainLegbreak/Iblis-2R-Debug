// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern void* g_000000014B087098;   // 0x000000014B087098
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001437E1C10();   // 0x00000001437E1C10

// 0x00000001437D75C0
void sub_00000001437D75C0(void* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, sub_00000001437E1C10());
    g_000000014B087098 = pArg1;
    sub_000000014033A950(&tLocal1);
}
