// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000141065160_Arg;
struct sub_0000000141065160_Arg
{
    sub_0000000141065160_Arg(void*);   // 0x0000000141065160
    sub_0000000141065160_Arg(const sub_0000000141065160_Arg&);
    char _unk0x00[0x138];
};

float sub_00000001404270D0(void*);   // 0x00000001404270D0
void sub_0000000142B2E450(void*, sub_0000000141065160_Arg, int);   // 0x0000000142B2E450

// 0x0000000142B1DB10
void* sub_0000000142B1DB10(void* pArg1, void* pArg2, int nArg3)
{
    sub_0000000142B2E450(pArg1, sub_0000000141065160_Arg(pArg2), nArg3);
    sub_00000001404270D0(pArg2);
    return pArg1;
}
