// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CCD4C0;
struct Object_140CCD4C0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x0000000140CCD4C0
int sub_0000000140CCD4C0(unsigned int nArg1, unsigned int nArg2)
{
    Object_140CCD4C0 tLocal1;
    tLocal1.n00 = (short)nArg1;
    tLocal1.n02 = (short)nArg2;
    return *(int*)&tLocal1;
}
