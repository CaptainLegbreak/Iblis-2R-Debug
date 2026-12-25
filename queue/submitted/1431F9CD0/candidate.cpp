// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F9CD0;
struct Object_1431F9CD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};

int sub_00000001431F9B90(void*, void*);   // 0x00000001431F9B90

// 0x00000001431F9CD0
void sub_00000001431F9CD0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg2 == 0)
        nArg2 = nArg3;
    else if (nArg3 == 0)
        nArg3 = nArg2;
    if (nArg4 == 0)
        nArg4 = nArg5;
    else if (nArg5 == 0)
        nArg5 = nArg4;
    if (nArg2 < 64)
        nArg2 = 64;
    if (nArg3 < 64)
        nArg3 = 64;
    if (nArg4 == 0)
    {
        nArg5 = 72;
        nArg4 = nArg5;
    }
    Object_1431F9CD0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = nArg2;
    tLocal1.n08 = nArg3;
    tLocal1.n0C = nArg4;
    tLocal1.n10 = nArg5;
    sub_00000001431F9B90(pArg1, &tLocal1);
}
