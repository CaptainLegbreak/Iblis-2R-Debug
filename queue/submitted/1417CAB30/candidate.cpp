// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000141065160_Arg;
struct sub_0000000141065160_Arg
{
    sub_0000000141065160_Arg(void*);   // 0x0000000141065160
    sub_0000000141065160_Arg(const sub_0000000141065160_Arg&);
    char _unk0x00[0x138];
};

void sub_00000001404270D0(void*);   // 0x00000001404270D0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B1DB80(void*, sub_0000000141065160_Arg, int, unsigned char);   // 0x0000000142B1DB80
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001417CAB30
void* sub_00000001417CAB30(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142B1DB80(pArg2, sub_0000000141065160_Arg(pArg3), 1, 3);
    sub_00000001404270D0(pArg3);
    return pArg2;
}
