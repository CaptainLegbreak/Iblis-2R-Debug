// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_142D94530)();
struct Object_142D94530;
struct Object_142D94530
{
    char _unk0x00[0x140890];
    Fn_142D94530 p140890;                   // 0x140890
};

// 0x0000000142D94530
bool sub_0000000142D94530(Object_142D94530* pArg1)
{
    return pArg1->p140890 ? pArg1->p140890() : false;
}
