// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x10];
    void* p40;                          // 0x40
    int n48;                            // 0x48
};

int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0

// 0x0000000140A664C0
void sub_0000000140A664C0(D2DynamicPathStrc* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p40;
    pArg1->p28 = pArg1->p20;
    if (pArg1->p20)
    {
        UNITROOM_RemoveUnitFromRoom((UNIT*)pLocal1);
    }
    pArg1->p20 = pArg2;
    pArg1->n48 |= 2;
    if (pArg2)
    {
        sub_0000000140A81540(pLocal1, pArg2);
        sub_0000000140A81DE0((UNIT*)pLocal1);
    }
}
