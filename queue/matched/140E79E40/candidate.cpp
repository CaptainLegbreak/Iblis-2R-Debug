// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E79E40;
struct Object_140E79E40
{
    char _unk0x00[0x10];
};

// 0x0000000140E79E40
int sub_0000000140E79E40(Object_140E79E40* pArg1, int nArg2, int nArg3)
{
    if (nArg2 >= nArg3)
        return 0;
    return (int)(&pArg1[nArg2]);
}
