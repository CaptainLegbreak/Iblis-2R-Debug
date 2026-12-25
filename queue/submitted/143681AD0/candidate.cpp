// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143681AD0;
struct Object_143681AD0
{
    char _unk0x00[0x78];
    long long n78;                          // 0x78
    char _unk0x80[0x10];
    long long n90;                          // 0x90
};

// 0x0000000143681AD0
int sub_0000000143681AD0(Object_143681AD0* pArg1, long long nArg2, int nArg3)
{
    Object_143681AD0* pLocal1 = pArg1;
    switch (nArg3)
    {
    case 1:
        nArg2 += pLocal1->n90;
        break;
    case 2:
        nArg2 += pLocal1->n78;
    }
    if (nArg2 < 0 || nArg2 > pLocal1->n78)
        return 1;
    pLocal1->n90 = nArg2;
    return 0;
}
