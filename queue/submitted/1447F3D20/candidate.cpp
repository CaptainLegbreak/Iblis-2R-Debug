// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct z_stream_s;
struct z_stream_s
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* _unk0x20[2];
    void* zalloc;                           // 0x30
    void* zfree;                            // 0x38
    void* _unk0x40[4];
};

extern char g_0000000149CC2C34[];   // 0x0000000149CC2C34
int sub_00000001437F8FF0(void*, int);   // 0x00000001437F8FF0
int sub_00000001437FBE70(z_stream_s*);   // 0x00000001437FBE70
int sub_00000001437FC8B0(void*, void*, int);   // 0x00000001437FC8B0

// 0x00000001447F3D20
int sub_00000001447F3D20(void* pArg1, int* pArg2, void* pArg3, int nArg4)
{
    z_stream_s tLocal1;
    tLocal1.p00 = pArg3;
    tLocal1.n08 = nArg4;
    if (tLocal1.n08 != nArg4)
        return -5;
    tLocal1.p10 = pArg1;
    tLocal1.n18 = *pArg2;
    if (tLocal1.n18 != *pArg2)
        return -5;
    tLocal1.zalloc = nullptr;
    tLocal1.zfree = nullptr;
    int nLocal2 = sub_00000001437FC8B0(&tLocal1, g_0000000149CC2C34, 88);
    if (nLocal2 != 0)
        return nLocal2;
    nLocal2 = sub_00000001437F8FF0(&tLocal1, 4);
    if (nLocal2 != 1)
    {
        sub_00000001437FBE70(&tLocal1);
        if (nLocal2 == 2 || nLocal2 == -5 && tLocal1.n08 == 0)
            return -3;
        return nLocal2;
    }
    *pArg2 = tLocal1.n1C;
    nLocal2 = sub_00000001437FBE70(&tLocal1);
    return nLocal2;
}
