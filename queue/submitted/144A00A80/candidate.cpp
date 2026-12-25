// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000144A0A400_Arg;
struct Object_144A00A80;
struct sub_0000000144A0A400_Arg
{
    sub_0000000144A0A400_Arg(void*, void*, void*);   // 0x0000000144A0A400
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000144A0A400_Arg(const sub_0000000144A0A400_Arg&);
    char _unk0x00[0x68];
};
struct Object_144A00A80
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144817620(void*);   // 0x0000000144817620
void* sub_0000000144A03B50(void*, sub_0000000144A0A400_Arg);   // 0x0000000144A03B50
// iblis: differs its class has the placeholder name of its constructor here
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x0000000144A00A80
void sub_0000000144A00A80(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144A00A80 tLocal1;
    sub_0000000144A03B50(&tLocal1, sub_0000000144A0A400_Arg(pArg1, pArg2, sub_0000000144817620(pArg3)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
