// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14033B050)();
struct Object_14033B050;
struct Object_14033B050
{
    char _unk0x00[0x10];
    Fn_14033B050 p10;                       // 0x10
};

void sub_0000000143703070();   // 0x0000000143703070

// 0x000000014033B050
void sub_000000014033B050(Object_14033B050*** pArg1)
{
    if (**pArg1)
    {
        sub_0000000143703070();
        (**pArg1)->p10();
    }
}
