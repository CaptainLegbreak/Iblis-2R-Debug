// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C29110;
struct Object_140C29110_1;
struct Object_140C29110_2;
struct UNIT;
struct Object_140C29110_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C29110_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140C29110
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
void* sub_0000000140D772D0(void*, int);   // 0x0000000140D772D0

// 0x0000000140C29110
int sub_0000000140C29110(Object_140C29110_2* pArg1, UNIT* pArg2, int nArg3, unsigned int nArg4)
{
    if (!UnitGetType(pArg2))
    {
    }
    else
    {
        UNIT* pLocal1 = (UNIT*)sub_0000000140CC44A0(pArg2);
        if (!pLocal1 || UnitGetType(pLocal1))
            return 0;
        Object_140C29110* pLocal2 = (Object_140C29110*)sub_0000000140D772D0(pLocal1, UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xFFE));
        if (!pLocal2)
            return 0;
        int nLocal3 = pLocal2->n08;
        Object_140C29110_1* pLocal4 = (Object_140C29110_1*)sub_0000000140A8CB10(pArg1->n106, Byte(pArg1->n106) != Byte(1) ? 1 : 0, nLocal3, nArg3);
        if (!pLocal4)
            return 0;
        int nLocal5 = sub_0000000140B007E0(nArg3, pLocal4->n20);
        int nLocal6 = sub_0000000140B007E0(nArg3 + 1, pLocal4->n20);
        unsigned int nLocal7 = (unsigned int)(nLocal6 - nLocal5) / 64;
        if (nArg4 > nLocal7)
            nArg4 = nLocal7;
    }
    return nArg4;
}
