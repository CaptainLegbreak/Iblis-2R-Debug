// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F69CF0;
struct Object_144F69CF0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

// 0x0000000144F69CF0
int sub_0000000144F69CF0(Object_144F69CF0* pArg1)
{
    long long nLocal1 = 0;
    long long* pLocal2 = (long long*)(&pArg1->n30);
    for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        nLocal1 += pLocal2[nLocal3];
    }
    return (int)nLocal1;
}
