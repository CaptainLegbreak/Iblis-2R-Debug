// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_1409E92C0;
struct D2CoordinateStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct Object_1409E92C0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
    char _unk0x48[0x10];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A35FE0(void*, int, int, int, int);   // 0x0000000140A35FE0
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
void sub_0000000140A36360(void*, int, int, int, int);   // 0x0000000140A36360
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0

// 0x00000001409E92C0
void PATH_SetFootprintCollisionMask(void* pArg1, int nArg2)
{
    Object_1409E92C0* pLocal1 = (Object_1409E92C0*)pArg1;
    D2CoordinateStrc tCenter = { (unsigned short)(pLocal1->n00 >> 16), (unsigned short)(pLocal1->n04 >> 16) };
    if (pLocal1->p20)
    {
        if (UnitGetType((UNIT*)pLocal1->p40) == 3)
        {
            sub_0000000140A35FE0(pLocal1->p20, tCenter.nX, tCenter.nY, pLocal1->n58, pLocal1->n60);
        }
        else
        {
            COLLISION_ResetMaskWithPattern((ROOM*)pLocal1->p20, tCenter.nX, tCenter.nY, pLocal1->n5C, pLocal1->n60);
        }
    }
    pLocal1->n60 = nArg2;
    if (pLocal1->p20)
    {
        if (UnitGetType((UNIT*)pLocal1->p40) == 3)
        {
            sub_0000000140A36360(pLocal1->p20, tCenter.nX, tCenter.nY, pLocal1->n58, pLocal1->n60);
            return;
        }
        sub_0000000140A364D0(pLocal1->p20, tCenter.nX, tCenter.nY, pLocal1->n5C, pLocal1->n60);
    }
}
