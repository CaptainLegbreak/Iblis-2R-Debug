// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140E67C10;
struct UNIT;
struct Object_140E67C10
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    bool b14;                               // 0x14
    char _unk0x15;
    short _unk0x16;
    void* _unk0x18[1];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140BC6210(void*, void*, void*, void*, int, void*, int, unsigned char);   // 0x0000000140BC6210
void* sub_0000000140DEB330(void*);   // 0x0000000140DEB330
int sub_0000000140E67DB0(void*, void*, void*, void*);   // 0x0000000140E67DB0

// 0x0000000140E67C10
int sub_0000000140E67C10(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4)
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 <= 0)
        return 0;
    int nLocal2 = sub_0000000140491090(UNITS_GetSeed(pArg3), 100);
    unsigned char nLocal3 = nLocal2 >= nLocal1 ? true : false;
    sub_0000000140BC6210(pArg1, pArg3, pArg4, (void*)"ApplyCrushingBlow", nLocal2, (void*)"<", nLocal1, !nLocal3 ? true : false);
    if (nLocal3)
        return 0;
    Object_140E67C10 tLocal4;
    sub_0000000140DEB330(&tLocal4);
    tLocal4.p00 = pArg5;
    tLocal4.n08 = 4;
    tLocal4.n0C = 10;
    tLocal4.n10 = 10;
    tLocal4.b14 = nArg2 == 6;
    return sub_0000000140E67DB0(pArg1, pArg3, pArg4, &tLocal4);
}
