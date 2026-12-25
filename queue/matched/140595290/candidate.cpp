// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct Object_140595290;
struct UNIT;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_140595290
{
    char _unk0x00[0x100];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its class has the placeholder name of its constructor here
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
int UnitIsInTown(void*);   // 0x0000000140391EC0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0

// 0x0000000140595290
unsigned char sub_0000000140595290(int nArg1, int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (pLocal1 && !UnitIsInTown(pLocal1))
    {
        Object_140595290 tLocal2;
        sub_0000000140381040(&tLocal2, (void*)"monster player !%i,%i", nArg1, nArg2);
        unsigned char nLocal3;
        sub_000000014036A8A0(sub_0000000140383FB0_Arg(&tLocal2, sub_0000000140335370(&nLocal3)));
        return 1;
    }
    return 0;
}
