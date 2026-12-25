// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140536CB0_Arg1;
struct Object_140536CB0_Arg1
{
    int n00;
    int n04;
};

int sub_0000000140348780();   // 0x0000000140348780
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_0000000140409D20();   // 0x0000000140409D20
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
void sub_0000000140536CB0(Object_140536CB0_Arg1);   // 0x0000000140536CB0

// 0x00000001404072E0
void sub_00000001404072E0(unsigned char nArg1, unsigned char nArg2)
{
    int nLocal1 = sub_0000000140536C90();
    int nLocal2 = sub_0000000140536CA0();
    if (sub_00000001404032B0(1) || sub_00000001404032B0(4))
    {
        if (nArg1)
            sub_00000001403F2EE0(3);
        else
            sub_00000001403F2EE0(1);
        return;
    }
    int nLocal3 = sub_0000000140409D20();
    if (nArg1)
    {
        sub_00000001403F2EE0(2);
        if (nArg2 && nLocal1 < sub_0000000140348780() - nLocal3)
            sub_0000000140536CB0({ nLocal1 + nLocal3, nLocal2 });
        return;
    }
    sub_00000001403F2EE0(0);
    if (nArg2 && nLocal1 > sub_0000000140348780() / 2)
        sub_0000000140536CB0({ nLocal1 - nLocal3, nLocal2 });
}
