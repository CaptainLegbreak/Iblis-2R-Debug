// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140E00F90)(void*);
struct Object_140E00F90;
struct Object_140E00F90
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Fn_140E00F90 p18;                       // 0x18
};

// 0x0000000140E00F90
void sub_0000000140E00F90(Object_140E00F90* pArg1)
{
    pArg1->p18(pArg1->p10);
}
