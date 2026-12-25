// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DEBC0;
struct Object_1434DEBC0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3F];
};

extern unsigned char g_00000001482070F0[];   // 0x00000001482070F0
void* sub_00000001430EECF0(void*, void*, void*);   // 0x00000001430EECF0

// 0x00000001434DEBC0
void* sub_00000001434DEBC0(void* pArg1, unsigned char* pArg2)
{
    void* pLocal1 = (void*)-3750763034362895579LL;
    unsigned long long nLocal2 = 0;
    unsigned char* pLocal3 = pArg2;
    Object_1434DEBC0 tLocal4;
    while (*pLocal3)
    {
        tLocal4.an00[nLocal2] = g_00000001482070F0[(unsigned long long)(unsigned int)*pLocal3];
        ++nLocal2;
        ++pLocal3;
        if (nLocal2 == 64)
        {
            pLocal1 = sub_00000001430EECF0(&tLocal4, (void*)nLocal2, pLocal1);
            nLocal2 = 0;
        }
    }
    if (nLocal2 > 0)
        pLocal1 = sub_00000001430EECF0(&tLocal4, (void*)nLocal2, pLocal1);
    return pLocal1;
}
