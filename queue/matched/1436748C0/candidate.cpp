// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436748C0)(void*, void*, void*);
struct Object_1436748C0;
struct Object_1436748C0_1;
struct Object_1436748C0_1
{
    char _unk0x00[0x50];
    Fn_1436748C0 p50;                       // 0x50
};
struct Object_1436748C0
{
    char _unk0x00[0x3E8];
    Object_1436748C0_1* p3E8;               // 0x3E8
};

// 0x00000001436748C0
int sub_00000001436748C0(void* pArg1, Object_1436748C0* pArg2, void* pArg3)
{
    if (pArg2 && pArg2->p3E8->p50)
        return pArg2->p3E8->p50(pArg1, pArg2, pArg3);
    return 0;
}
