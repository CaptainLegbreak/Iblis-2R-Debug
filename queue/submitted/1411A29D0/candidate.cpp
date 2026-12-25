// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1411A29D0)(int);
struct Object_1411A29D0;
struct Object_1411A29D0
{
    char _unk0x00[0x18];
    Fn_1411A29D0 p18;                       // 0x18
};

int sub_000000014107E930();   // 0x000000014107E930
int sub_00000001411338A0();   // 0x00000001411338A0
int sub_000000014140B0D0();   // 0x000000014140B0D0

// 0x00000001411A29D0
int sub_00000001411A29D0(void* pArg1, Object_1411A29D0* pArg2)
{
    return pArg2->p18(sub_000000014140B0D0()) + pArg2->p18(sub_000000014107E930()) + pArg2->p18(sub_00000001411338A0());
}
