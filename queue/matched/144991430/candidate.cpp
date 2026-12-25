// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001449C2D00_Arg;
struct Object_144991430;
struct sub_00000001449C2D00_Arg
{
    sub_00000001449C2D00_Arg(void*, void*, void*, void*);   // 0x00000001449C2D00
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001449C2D00_Arg(const sub_00000001449C2D00_Arg&);
    char _unk0x00[0x98];
};
struct Object_144991430
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
float sub_0000000144991D70(void*, void*);   // 0x0000000144991D70
void* sub_000000014499A5A0(void*, sub_00000001449C2D00_Arg);   // 0x000000014499A5A0
// iblis: differs its class has the placeholder name of its constructor here

// 0x0000000144991430
void sub_0000000144991430(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144991430 tLocal1;
    sub_000000014499A5A0(&tLocal1, sub_00000001449C2D00_Arg(pArg2, pArg1, pArg4, pArg3));
    sub_0000000144991D70(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
    sub_0000000140C8B890(pArg4);
}
