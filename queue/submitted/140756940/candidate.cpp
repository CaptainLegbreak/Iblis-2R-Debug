// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct Object_140756940;
struct UNIT;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_140756940
{
    char _unk0x00[0x60];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int sub_00000001409D6960(void*, int);   // 0x00000001409D6960
int sub_00000001409D69B0(unsigned char, int, int);   // 0x00000001409D69B0
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000140756940
void sub_0000000140756940(int nArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2 = sub_00000001409D6960(pLocal1, nArg1);
    int nLocal3 = 1;
    int nLocal4 = *(int*)bcMax(&nLocal3, &nLocal2);
    int nLocal5 = sub_0000000140916110(pLocal1);
    int nLocal6 = sub_00000001409D69B0(UnitGetGameVersion((UNIT const*)pLocal1), nArg1, nLocal4);
    Object_140756940 tLocal7;
    sub_00000001405715E0(&tLocal7);
    if (nLocal6 > nLocal5)
        sub_00000001404109E0(&tLocal7, (void*)"setmaxmana %d", nLocal6 >> 8);
    else
        sub_00000001404109E0(&tLocal7, (void*)"setmana %d", nLocal5 >> 8);
    unsigned char nLocal8;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg(sub_000000014033DC20(&tLocal7), sub_0000000140335370(&nLocal8)));
    sub_0000000140572060(&tLocal7);
}
