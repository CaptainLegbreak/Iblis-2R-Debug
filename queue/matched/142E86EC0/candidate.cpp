// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E86EC0;
struct Object_142E86EC0
{
    char _unk0x00[0x10];
    bool b10;                               // 0x10
};

bool sub_0000000142E86E20(void*);   // 0x0000000142E86E20

// 0x0000000142E86EC0
bool sub_0000000142E86EC0(Object_142E86EC0* pArg1)
{
    if (!pArg1->b10 && sub_0000000142E86E20(pArg1))
        pArg1->b10 = true;
    return pArg1->b10;
}
