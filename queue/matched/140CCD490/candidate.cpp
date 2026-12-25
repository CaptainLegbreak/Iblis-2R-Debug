// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CCD490;
struct Object_140CCD490
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x0000000140CCD490
int sub_0000000140CCD490(int nArg1)
{
    Object_140CCD490 tLocal1;
    tLocal1.n00 = (short)(nArg1 & 0xFFFF);
    tLocal1.n02 = (short)((unsigned int)nArg1 >> 16);
    return *(int*)&tLocal1;
}
