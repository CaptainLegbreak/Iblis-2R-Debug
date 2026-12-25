// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B01D40)(void*);
struct Object_144B01D40;
struct Object_144B01D40
{
    char _unk0x00[0x18];
    Fn_144B01D40 p18;                       // 0x18
};
struct Object_144B01D40_1
{
    Object_144B01D40* p00;                  // 0x00
};

// 0x0000000144B01D40
void sub_0000000144B01D40(Object_144B01D40_1* pArg1)
{
    pArg1->p00->p18(&pArg1->p00);
}
