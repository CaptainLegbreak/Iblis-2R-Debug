// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct Object_1408D7F40;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_1408D7F40
{
    char _unk0x00[0x100];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its class has the placeholder name of its constructor here
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
char sub_00000001408CEAB0(int);   // 0x00000001408CEAB0

// 0x00000001408D7F40
void sub_00000001408D7F40(int* pArg1)
{
    char cLocal1 = sub_00000001408CEAB0(*pArg1);
    Object_1408D7F40 tLocal2;
    sub_0000000140381040(&tLocal2, (void*)"player %c", cLocal1);
    unsigned char nLocal3;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg(&tLocal2, sub_0000000140335370(&nLocal3)));
    unsigned char nLocal4;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"goto 3", sub_0000000140335370(&nLocal4)));
}
