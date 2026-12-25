// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern char g_000000014B0870B0[];   // 0x000000014B0870B0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001434FA0C0(void*, void*);   // 0x00000001434FA0C0
// iblis: differs its result is used here
class SErrStatic
{
public:
    static void* Get();   // 0x00000001437E1C10
};

// 0x00000001437D7650
void sub_00000001437D7650(void* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, SErrStatic::Get());
    sub_00000001434FA0C0(g_000000014B0870B0, pArg1);
    sub_000000014033A950(&tLocal1);
}
