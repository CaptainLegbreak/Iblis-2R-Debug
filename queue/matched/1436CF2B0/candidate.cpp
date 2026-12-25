// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436CF2B0)(void*);
struct Object_1436CF2B0;
struct Object_1436CF2B0
{
    char _unk0x00[0x68];
};

extern Fn_1436CF2B0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_00000001436CF1E0(void*);   // 0x00000001436CF1E0

// 0x00000001436CF2B0
void sub_00000001436CF2B0(Object_1436CF2B0* pArg1, Object_1436CF2B0* pArg2)
{
    sub_00000001436CF1E0(pArg2);
    *pArg2 = *pArg1;
    gpfn_00000001418A86E8(pArg1);
}
