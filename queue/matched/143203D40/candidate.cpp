// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143203D40;
struct Object_143203D40_1;
struct Object_143203D40_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143203D40
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    char _unk0x04[0x4];
    Object_143203D40_1* p08;                // 0x08
};

// 0x0000000143203D40
void sub_0000000143203D40(Object_143203D40* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return;
    Object_143203D40_1* pLocal1 = pArg1->p08;
    for (unsigned short nLocal2 = 0; nLocal2 < pArg1->n02; ++nLocal2)
    {
        pLocal1->n00 += nArg2;
        pLocal1->n04 += nArg3;
        ++pLocal1;
    }
}
