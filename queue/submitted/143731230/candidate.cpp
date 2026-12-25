// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143731230;
struct Object_143731230
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x470];
    unsigned char n480;                     // 0x480
    char _unk0x481[0xA7];
    unsigned char n528;                     // 0x528
};

int sub_00000001437323B0(void*);   // 0x00000001437323B0

// 0x0000000143731230
int sub_0000000143731230(Object_143731230* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->n0C == 3)
    {
        pArg1->n0C = 0;
        nLocal1 = sub_00000001437323B0(&pArg1->n528);
    }
    else if (pArg1->n0C == 1 || pArg1->n0C == 2)
    {
        pArg1->n0C = 0;
        nLocal1 = sub_00000001437323B0(&pArg1->n480);
        nLocal1 = sub_00000001437323B0(&pArg1->n528);
    }
    return nLocal1;
}
