// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B04D0;
struct Object_1434B04D0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x21FFC];
    int* p22000;                            // 0x22000
    char _unk0x22008[0x13];
    char c2201B;                            // 0x2201B
};

// 0x00000001434B04D0
int sub_00000001434B04D0(Object_1434B04D0* pArg1, unsigned int nArg2, unsigned char* pArg3)
{
    if (!pArg1 || pArg1->c2201B || nArg2 > 0x10FFFF)
    {
        if (pArg3)
            *pArg3 = 1;
        return 0;
    }
    int nLocal1 = pArg1->an00[(int)nArg2 >> 5];
    if (pArg3)
        *pArg3 = nLocal1 == 0 ? true : false;
    int* pLocal2 = pArg1->p22000;
    return pLocal2[(int)((nLocal1 >= 0 ? nLocal1 : -nLocal1) + (nArg2 & 0x1F))];
}
