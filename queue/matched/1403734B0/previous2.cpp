// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct Object_1403734B0;
struct Object_1403734B0_1;
struct UNIT;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x120];
};
struct Object_1403734B0_1
{
    char _unk0x00[0x100];
};
struct Object_1403734B0
{
    char _unk0x00[0x3E];
    short an3E[1];                          // 0x3E
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
int UnitIsInTown(void*);   // 0x0000000140391EC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0

// 0x00000001403734B0
bool sub_00000001403734B0(int nArg1, Object_1403734B0* pArg2)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    bool bLocal2 = false;
    if (pLocal1 && !UnitIsInTown(pLocal1))
    {
        short nLocal3 = pArg2->an3E[0];
        Object_1403734B0_1 tLocal4;
        if (nArg1 == 1)
            sub_0000000140381040(&tLocal4, (void*)"monster player %i", nLocal3);
        else
            sub_0000000140381040(&tLocal4, (void*)"monster player unique %i", nLocal3);
        unsigned char nLocal5;
        sub_000000014036A8A0(sub_0000000140383FB0_Arg(&tLocal4, sub_0000000140335370(&nLocal5)));
        bLocal2 = true;
    }
    return bLocal2;
}
