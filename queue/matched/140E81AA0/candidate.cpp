// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct UNIT;
struct sub_00000001409FF2C0_Record;
struct Object_140E81AA0;
struct Object_140E81AA0_1;
struct Object_140E81AA0
{
    void* p00;                          // 0x00
};
struct Object_140E81AA0_1
{
    int n00;                            // 0x00
};

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
sub_00000001409FF2C0_Record* sub_00000001409FF2C0(UNIT*);   // 0x00000001409FF2C0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140E81AA0
void sub_0000000140E81AA0(void* pArg1, void* pArg2, void* pArg3)
{
    if (UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB6C) != 337)
    {
        return;
    }
    Object_140E81AA0* pLocal1 = (Object_140E81AA0*)sub_00000001409FF2C0((UNIT*)pArg3);
    Object_140E81AA0_1* pLocal2 = (Object_140E81AA0_1*)pLocal1->p00;
    if (pArg2 && pLocal2 && SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal2->n00) != pArg2)
    {
        return;
    }
    if (pLocal2)
    {
        pLocal2->n00 = -1;
    }
}
