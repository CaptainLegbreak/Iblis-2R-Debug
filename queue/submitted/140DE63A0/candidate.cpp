// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct Object_140DE63A0;
struct Object_140DE63A0_1;
struct UNIT;
struct Object_140DE63A0_1
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140DE63A0* p18;                  // 0x18
};
struct Object_140DE63A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
int PATH_GetDirectionBetweenPoints(int, int, int, int);   // 0x0000000140A65140
bool sub_0000000140B07AB0(int, int, int);   // 0x0000000140B07AB0
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
void sub_0000000140E3E250(void*, void*, void*, void*, int, int, int, unsigned char, unsigned char);   // 0x0000000140E3E250

// 0x0000000140DE63A0
int sub_0000000140DE63A0(Object_140DE63A0_1* pArg1, UNIT* pArg2)
{
    Object_140DE63A0* pLocal1 = pArg1->p18;
    D2CoordStrc tLocal2 = {};
    UNITS_GetCoords(pArg2, &tLocal2);
    int nLocal3 = PATH_GetDirectionBetweenPoints(pLocal1->n00, pLocal1->n04, tLocal2.nX, tLocal2.nY);
    if (!sub_0000000140B07AB0(nLocal3, pLocal1->n20, pLocal1->n24))
        return 0;
    unsigned char nLocal4 = 0;
    sub_0000000140E3E250(pArg1->p00, pArg1->p08, pArg2, pLocal1->p10, pLocal1->n18, pLocal1->n1C, pLocal1->n28, pLocal1->n2C, 0);
    Drain(pArg1->p00, pArg1->p08, pArg2, pLocal1->n28, true);
    return 1;
}
