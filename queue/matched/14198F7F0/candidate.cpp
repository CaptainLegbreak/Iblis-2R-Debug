// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014052EE20_Arg;
struct Object_141987110_This;
struct Object_14198F7F0;
struct Object_141987110_This
{
    void sub_0000000141987110(int, sub_000000014052EE20_Arg);   // 0x0000000141987110
    char _unk0x00[0x8];
};
struct sub_000000014052EE20_Arg
{
    sub_000000014052EE20_Arg(void*);   // 0x000000014052EE20
    sub_000000014052EE20_Arg(const sub_000000014052EE20_Arg&);
    char _unk0x00[0xB8];
};
struct Object_14198F7F0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001419855E0();   // 0x00000001419855E0

// 0x000000014198F7F0
void sub_000000014198F7F0(Object_14198F7F0* pArg1, int nArg2, void* pArg3)
{
    ((Object_141987110_This*)sub_00000001419855E0())->sub_0000000141987110(nArg2, sub_000000014052EE20_Arg(&pArg1->n00));
}
