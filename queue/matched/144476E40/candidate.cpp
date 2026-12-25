// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144476E40;
struct Object_144476E40_1;
struct Object_144476E40_2;
struct Object_144476E40_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int an04[1];                            // 0x04
};
struct Object_144476E40_1
{
    char _unk0x00[0xB1E28];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0xC33];
    unsigned char nB2A5C;                   // 0xB2A5C
};
struct Object_144476E40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x84];
    int n90;                                // 0x90
    char _unk0x94[0xB4];
    int n148;                               // 0x148
    char _unk0x14C[0x14];
    int an160[1];                           // 0x160
};

extern double g_0000000148A427B0[];   // 0x0000000148A427B0
extern char g_0000000149CB7740[];   // 0x0000000149CB7740
extern char g_0000000149CB77D8[];   // 0x0000000149CB77D8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000144472E10(void*);   // 0x0000000144472E10

// 0x0000000144476E40
int sub_0000000144476E40(Object_144476E40_1* pArg1, int nArg2)
{
    Object_144476E40* pLocal1 = (Object_144476E40*)(&pArg1->nB1E28);
    Object_144476E40_2* pLocal2 = (Object_144476E40_2*)(&pArg1->nB2A5C);
    int nLocal3 = 0;
    (void)(sub_0000000144472E10(pArg1) || (_wassert((wchar_t const*)g_0000000149CB77D8, (wchar_t const*)g_0000000149CB7740, 0x951), 0));
    if (pLocal1->n148 == 0 && nArg2 >= pLocal1->an160[pLocal2->an04[(unsigned long long)(unsigned int)pLocal2->n00]])
    {
        int nLocal4 = (int)(g_0000000148A427B0[1] * (double)(pLocal1->n04 > pLocal1->n90 ? pLocal1->n04 : pLocal1->n90));
        nLocal3 = pLocal1->n08 > nLocal4 ? 1 : 0;
    }
    return nLocal3;
}
