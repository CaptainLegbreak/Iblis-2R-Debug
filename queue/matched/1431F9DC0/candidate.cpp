// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F9DC0;
struct Object_1431F9DC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};

int sub_00000001431F9B90(void*, void*);   // 0x00000001431F9B90

// 0x00000001431F9DC0
int sub_00000001431F9DC0(void* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    if (nArg2 == 0)
        nArg2 = nArg3;
    else if (nArg3 == 0)
        nArg3 = nArg2;
    if (nArg2 < 1)
        nArg2 = 1;
    if (nArg3 < 1)
        nArg3 = 1;
    if (nArg2 >= 0xFFFF)
        nArg2 = 0xFFFF;
    if (nArg3 >= 0xFFFF)
        nArg3 = 0xFFFF;
    Object_1431F9DC0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = nArg2 << 6;
    tLocal1.n08 = nArg3 << 6;
    tLocal1.n0C = 0;
    tLocal1.n10 = 0;
    return sub_00000001431F9B90(pArg1, &tLocal1);
}
