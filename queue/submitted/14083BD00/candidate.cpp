// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct UNIT;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};

extern int g_0000000149987070;   // 0x0000000149987070
void* sub_0000000140335370(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
bool sub_000000014036B570(int);   // 0x000000014036B570
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0

// 0x000000014083BD00
void sub_000000014083BD00(void* pArg1)
{
    if (!sub_000000014036B570(3))
    {
        unsigned char nLocal1;
        sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"quests 1", sub_0000000140335370(&nLocal1)));
        unsigned char nLocal2;
        sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"desecrate 3", sub_0000000140335370(&nLocal2)));
    }
    unsigned char nLocal3;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"nominions 1", sub_0000000140335370(&nLocal3)));
    unsigned char nLocal4;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"monster player unique 2", sub_0000000140335370(&nLocal4)));
    UNIT* pLocal5 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal6 = sub_000000014039C750(g_0000000149987070, 4);
    sub_0000000140488F20(0, pLocal6);
    int nLocal7 = g_0000000149987070;
    int nLocal8 = 22;
    int nLocal9;
    int nLocal10 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal9, &nLocal8));
    sub_000000014049B7B0(nLocal10, pLocal5, 4, nLocal7);
    sub_000000014036B9E0();
}
