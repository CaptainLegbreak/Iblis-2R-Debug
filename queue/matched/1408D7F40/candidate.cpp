// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_140383FB0;
struct Object_1408D7F40;
struct Arg_140383FB0
{
    Arg_140383FB0(void*, void*);   // 0x0000000140383FB0
    Arg_140383FB0(const Arg_140383FB0&);
    char _unk0x00[0x118];
};
struct Object_1408D7F40
{
    char _unk0x00[0x100];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014036A8A0(Arg_140383FB0);   // 0x000000014036A8A0
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
char sub_00000001408CEAB0(int);   // 0x00000001408CEAB0

// 0x00000001408D7F40
void sub_00000001408D7F40(int* pArg1)
{
    char cLocal1 = sub_00000001408CEAB0(*pArg1);
    Object_1408D7F40 tLocal2;
    sub_0000000140381040(&tLocal2, (void*)"player %c", cLocal1);
    unsigned char nLocal3;
    sub_000000014036A8A0(Arg_140383FB0(&tLocal2, sub_0000000140335370(&nLocal3)));
    unsigned char nLocal4;
    sub_000000014036A8A0(Arg_140383FB0((void*)"goto 3", sub_0000000140335370(&nLocal4)));
}
