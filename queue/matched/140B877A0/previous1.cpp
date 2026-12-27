// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B877A0;
struct Object_140B877A0_1;
struct Object_140B877A0_2;
struct Object_140B877A0_2
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_140B877A0_1
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_140B877A0
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
int sub_0000000140B62EC0(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters

// 0x0000000140B877A0
void sub_0000000140B877A0(unsigned char nArg1, Object_140B877A0* pArg2, int* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_0000000140491100(&pArg2->n1E4, nArg4);
    int nLocal2 = ((Object_140B877A0_1*)sub_00000001409AF930(nArg1, pArg3[nLocal1]))->n3C;
    int nLocal3 = 0;
    int nLocal4 = 0;
    nLocal3 = 0;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        if (nArg5 != 0)
        {
            nLocal2 = ((Object_140B877A0_2*)sub_00000001409AF930(nArg1, pArg3[nLocal1]))->n3C;
            nLocal4 = 0;
            for (; nLocal4 < nLocal2; ++nLocal4)
            {
                sub_0000000140B62EC0(nArg1, pArg2, pArg3[nLocal1], nLocal4, 0, 15);
            }
        }
        else
            sub_0000000140B62EC0(nArg1, pArg2, pArg3[nLocal1], -1, 0, 15);
        ++nLocal1;
        nLocal1 %= nArg4;
    }
}
