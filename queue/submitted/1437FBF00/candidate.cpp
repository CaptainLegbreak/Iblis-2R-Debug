// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FBF00;
struct z_stream_s;
struct Object_1437FBF00
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    int n20;                                // 0x20
};
struct z_stream_s
{
    char _unk0x00[0x28];
    Object_1437FBF00* state;                // 0x28
};

int sub_00000001437FCD80(z_stream_s*, unsigned char const*, unsigned int);   // 0x00000001437FCD80
int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0
int sub_00000001437FE370(int, void*, int);   // 0x00000001437FE370

// 0x00000001437FBF00
int sub_00000001437FBF00(z_stream_s* pArg1, long long nArg2, int nArg3)
{
    if (sub_00000001437FE0B0(pArg1))
        return -2;
    Object_1437FBF00* pLocal1 = pArg1->state;
    if (pLocal1->n10 != 0 && pLocal1->n08 != 0x3F3E)
        return -2;
    if (pLocal1->n08 == 0x3F3E)
    {
        int nLocal2 = sub_00000001437FE370(0, nullptr, 0);
        nLocal2 = sub_00000001437FE370(nLocal2, (void*)nArg2, nArg3);
        if (nLocal2 != pLocal1->n20)
            return -3;
    }
    int nLocal3 = sub_00000001437FCD80(pArg1, (unsigned char const*)(nArg2 + (unsigned long long)(unsigned int)nArg3), nArg3);
    if (nLocal3 != 0)
    {
        pLocal1->n08 = 0x3F52;
        return -4;
    }
    pLocal1->n14 = 1;
    return 0;
}
