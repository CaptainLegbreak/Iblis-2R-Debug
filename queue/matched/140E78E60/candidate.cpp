// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140BF45A0_3;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
void* sub_0000000140BF45A0(Object_140BF45A0_3*, void*, UNIT*, int, int);   // 0x0000000140BF45A0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140E78E60
int sub_0000000140E78E60(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    UNIT* pLocal1 = Validate(pArg1, pArg2);
    pLocal1 = (UNIT*)sub_0000000140BF45A0((Object_140BF45A0_3*)pArg1, pArg2, pLocal1, nArg3, nArg4);
    if (!pLocal1)
        return 0;
    sub_00000001409F7A00(pArg2, pLocal1);
    if (pArg5)
    {
        *pArg5 = UnitGetType(pLocal1);
        *pArg6 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItemEffect.cpp", 84);
    }
    return 1;
}
