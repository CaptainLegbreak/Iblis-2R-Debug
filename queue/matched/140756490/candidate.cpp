// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140756490;
struct UNIT;
struct Object_140756490
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

bool sub_0000000140336690();   // 0x0000000140336690
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140536CB0(void*);   // 0x0000000140536CB0
// iblis: differs its result is used here
bool sub_00000001407560A0(int);   // 0x00000001407560A0
// iblis: differs its result is used here

// 0x0000000140756490
void sub_0000000140756490(int nArg1, int nArg2, int nArg3)
{
    if (sub_0000000140336690())
    {
        Object_140756490 tLocal1;
        tLocal1.n00 = nArg2;
        tLocal1.n04 = nArg3;
        sub_0000000140536CB0((void*)*(long long*)&tLocal1);
        sub_00000001407560A0(nArg1);
        return;
    }
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    int nLocal3;
    if (nArg1 == 0)
    {
        int nLocal4 = 5;
        int nLocal5;
        nLocal3 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    }
    else
    {
        int nLocal6 = 12;
        int nLocal7;
        nLocal3 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
    }
    int nLocal8 = nLocal3;
    sub_000000014049B7B0(nLocal8, pLocal2, nArg2, nArg3);
}
