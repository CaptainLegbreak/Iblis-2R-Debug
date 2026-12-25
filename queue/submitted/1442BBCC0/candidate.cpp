// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BBCC0;
struct Object_1442BBCC0
{
    char _unk0x00[0xE80];
    int nE80;                               // 0xE80
    char _unk0xE84[0x24];
    long long nEA8;                         // 0xEA8
};

// 0x00000001442BBCC0
void sub_00000001442BBCC0(Object_1442BBCC0* pArg1, int* pArg2)
{
    int nLocal1 = pArg1->nE80;
    long long nLocal2 = pArg1->nEA8 - (long long)nLocal1 + 16;
    int* pLocal3 = pArg2;
    int* pLocal4 = (int*)(nLocal2 + (long long)(nLocal1 << 2));
    int* pLocal5 = (int*)(nLocal2 + (long long)(nLocal1 << 3));
    int* pLocal6 = (int*)(nLocal2 + (long long)(nLocal1 * 12));
    *pLocal4 = *pLocal3;
    *pLocal5 = *pLocal3;
    *pLocal6 = *pLocal3;
}
