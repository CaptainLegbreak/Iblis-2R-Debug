// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct Object_1409EDA10;
struct Object_1409EDA10_1;
struct Object_1409EDA10
{
    void* p00;                          // 0x00
    char _unk0x08[0x258];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x3F];
    void* p2A0;                         // 0x2A0
};
struct Object_1409EDA10_1
{
    void* _unk0x00[1];
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409EDA10
void sub_00000001409EDA10(void* pArg1)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    Object_1409EDA10* pLocal2 = (Object_1409EDA10*)sub_00000001409F41F0((UNIT*)pArg1);
    if ((!nLocal1 || nLocal1 == 1 || nLocal1 == 3) && pLocal2 && pLocal2->n260)
    {
        *(Object_1409EDA10_1*)&pLocal2->p2A0 = *(Object_1409EDA10_1*)&pLocal2->p00;
    }
}
