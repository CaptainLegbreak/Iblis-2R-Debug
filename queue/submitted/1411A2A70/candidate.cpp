// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1411A2A70)(int);
struct Object_1411A2A70;
struct Object_1411A2A70
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    Fn_1411A2A70 p18;                       // 0x18
    char _unk0x20[0x8];
    Fn_1411A2A70 p28;                       // 0x28
};

int sub_000000014107E930();   // 0x000000014107E930
int sub_00000001411338A0();   // 0x00000001411338A0
int sub_000000014140B050();   // 0x000000014140B050
int sub_000000014140B0D0();   // 0x000000014140B0D0

// 0x00000001411A2A70
bool sub_00000001411A2A70(void** pArg1, Object_1411A2A70* pArg2)
{
    return pArg2->p00 == *pArg1 && pArg2->p18(sub_000000014140B0D0()) && pArg2->p18(sub_000000014107E930()) && pArg2->p18(sub_00000001411338A0()) && 0 != 1 && pArg2->p28(sub_000000014140B050());
}
