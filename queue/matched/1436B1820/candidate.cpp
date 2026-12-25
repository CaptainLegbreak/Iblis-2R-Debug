// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B1820;
struct Object_1436B1820_1;
struct Object_1436B1820_2;
struct Object_1436B1820_2
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};
struct Object_1436B1820_1
{
    char _unk0x00[0x18];
    Object_1436B1820* p18;                  // 0x18
    char _unk0x20[0xAD8];
    unsigned char nAF8;                     // 0xAF8
};
struct Object_1436B1820
{
    char _unk0x00[0x144];
    int n144;                               // 0x144
    char _unk0x148[0x25A];
    unsigned char an3A2[1];                 // 0x3A2
    char _unk0x3A3[0x5];
    unsigned char n3A8;                     // 0x3A8
    char _unk0x3A9[0x47];
    Object_1436B1820_2* p3F0;               // 0x3F0
};

void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
int sub_00000001436A23E0(void*, int);   // 0x00000001436A23E0
bool sub_00000001436A2680(void*);   // 0x00000001436A2680
int sub_00000001436B3660(void*);   // 0x00000001436B3660
int sub_00000001436B37B0(void*, void*);   // 0x00000001436B37B0

// 0x00000001436B1820
int sub_00000001436B1820(Object_1436B1820_1* pArg1, unsigned char* pArg2)
{
    Object_1436B1820* pLocal1 = pArg1->p18;
    sub_0000000143697AF0(pLocal1, 0);
    int nLocal2 = sub_00000001436A23E0(pArg1, 0);
    if (nLocal2 != 0)
        return nLocal2;
    if (pLocal1->n3A8)
        return 0;
    if (pLocal1->n144 == 2 && !pLocal1->an3A2[0])
        return 0;
    if (sub_00000001436A2680(pLocal1))
        return 0;
    if (pArg1->nAF8)
    {
        nLocal2 = sub_00000001436B3660(pArg1);
        if (nLocal2 != 0)
            return nLocal2;
    }
    if (pLocal1->p3F0->n7C & 2)
    {
        nLocal2 = sub_00000001436B37B0(pArg1, pArg2);
        if (nLocal2 != 0)
            return nLocal2;
    }
    else
        *pArg2 = 1;
    return 0;
}
