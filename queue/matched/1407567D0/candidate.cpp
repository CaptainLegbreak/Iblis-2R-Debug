// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
bool sub_0000000140336690();   // 0x0000000140336690
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its class has the placeholder name of its constructor here
void sub_0000000140481F00(unsigned char, int, int);   // 0x0000000140481F00
void sub_00000001404D13B0(int, unsigned char, unsigned int, int);   // 0x00000001404D13B0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_000000014051E890(int, unsigned char);   // 0x000000014051E890
int sub_000000014370A5D0();   // 0x000000014370A5D0

// 0x00000001407567D0
void sub_00000001407567D0(int nArg1, unsigned char nArg2)
{
    unsigned char nLocal1;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"allskills 1", sub_0000000140335370(&nLocal1)));
    if (sub_0000000140336690())
    {
        int nLocal2 = 0;
        if (nArg2)
        {
            sub_000000014051D4C0();
            nLocal2 = sub_000000014051E890(sub_000000014370A5D0(), 0);
        }
        else
        {
            sub_000000014051D4C0();
            nLocal2 = sub_000000014051E890(0x4000, 0);
        }
        sub_00000001404D13B0(nLocal2, nArg2, nArg1, -1);
        return;
    }
    int nLocal3 = nArg1;
    if (nArg2)
        nLocal3 = nArg1 - 0x80000000;
    sub_0000000140481F00(60, nLocal3, -1);
}
