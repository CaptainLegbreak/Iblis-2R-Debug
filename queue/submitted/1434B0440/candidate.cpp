// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B0E20;
struct Object_1434B0E20
{
    char _unk0x00[0x22000];
    int* p22000;                            // 0x22000
    char _unk0x22008[0x13];
    char c2201B;                            // 0x2201B
};

int sub_00000001434B0E20(Object_1434B0E20*, int);   // 0x00000001434B0E20

// 0x00000001434B0440
bool sub_00000001434B0440(Object_1434B0E20* pArg1, unsigned int nArg2, int nArg3)
{
    if (!pArg1 || pArg1->c2201B || nArg2 > 0x10FFFF)
        return false;
    int nLocal1 = sub_00000001434B0E20(pArg1, nArg2);
    if (nLocal1 < 0)
        return false;
    pArg1->p22000[(int)(nLocal1 + (nArg2 & 0x1F))] = nArg3;
    return true;
}
