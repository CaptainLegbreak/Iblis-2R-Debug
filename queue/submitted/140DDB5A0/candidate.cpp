// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_140DDB5A0;
struct Object_140DDB5A0_1;
struct Object_140DDB5A0
{
    void* p00;                          // 0x00
};
struct Object_140DDB5A0_1
{
    Object_140DDB5A0* p00;              // 0x00
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140DDB5A0
bool sub_0000000140DDB5A0(Object_140DDB5A0_1* pArg1, void* pArg2)
{
    return pArg2 == UnitGetRoom((UNIT*)pArg1->p00->p00);
}
