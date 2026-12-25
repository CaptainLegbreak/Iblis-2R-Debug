// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140E08080(void*, int, int);   // 0x0000000140E08080
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140EE8170
void sub_0000000140EE8170(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    UNIT* pLocal1 = Validate(pArg1, pArg2);
    if (!pLocal1)
        return;
    int nLocal2;
    switch (UnitGetType(pLocal1))
    {
    case 0:
        nLocal2 = 1;
        break;
    case 1:
        nLocal2 = 2;
        break;
    case 3:
        nLocal2 = 4;
        break;
    default:
        return;
    }
    sub_0000000140E08080(pArg2, nLocal2, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 257));
}
