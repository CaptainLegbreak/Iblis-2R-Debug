// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000144887300_Arg;
struct Object_144881D70;
struct sub_0000000144887300_Arg
{
    sub_0000000144887300_Arg(void*, void*, void*, void*);   // 0x0000000144887300
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000144887300_Arg(const sub_0000000144887300_Arg&);
    char _unk0x00[0x88];
};
struct Object_144881D70
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001448832D0(void*, sub_0000000144887300_Arg);   // 0x00000001448832D0
// iblis: differs its class has the placeholder name of its constructor here
void* sub_0000000144886DB0(void*);   // 0x0000000144886DB0
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x0000000144881D70
void sub_0000000144881D70(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144881D70 tLocal1;
    sub_00000001448832D0(&tLocal1, sub_0000000144887300_Arg(pArg1, pArg2, pArg3, sub_0000000144886DB0(pArg4)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
