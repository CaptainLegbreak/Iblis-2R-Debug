// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432012D0)(void*);
struct Object_1432012D0;
struct Object_1432012D0
{
    char _unk0x00[0x28];
    Fn_1432012D0 p28;                       // 0x28
};

// 0x00000001432012D0
void sub_00000001432012D0(Object_1432012D0* pArg1)
{
    if (pArg1 && pArg1->p28)
        pArg1->p28(pArg1);
}
