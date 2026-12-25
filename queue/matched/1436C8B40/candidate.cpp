// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436C8B40)(int, int);
struct Object_1436C8B40;
struct Object_1436C8B40
{
    char _unk0x00[0x1B8];
    void* p1B8;                             // 0x1B8
};

extern Fn_1436C8B40 g_0000000149ADA090;   // 0x0000000149ADA090

// 0x00000001436C8B40
int sub_00000001436C8B40(Object_1436C8B40* pArg1, void* pArg2)
{
    pArg1->p1B8 = g_0000000149ADA090(1, 24);
    if (!pArg1->p1B8)
        return 27;
    return 0;
}
