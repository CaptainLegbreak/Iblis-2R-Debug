// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D99D20;
struct UNIT;
struct Object_140D92950;
struct Object_140D92950
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void* sub_0000000140D99D20(Object_140D99D20*, void*);   // 0x0000000140D99D20

// 0x0000000140D92950
void OBJECTS_InitFunction34_HellBrazierFire(Object_140D92950* pArg1)
{
    if (sub_0000000140491100(sub_0000000140D99D20((Object_140D99D20*)pArg1->p00, pArg1->p10), 2))
    {
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 1);
    }
}
