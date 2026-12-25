// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F3E10;
struct Object_140D92FF0;
struct Object_140D92FF0_1;
struct Object_140D92FF0_2;
struct UNIT;
struct Object_140D92FF0_2
{
    Object_140D92FF0_1* p00;                // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140D92FF0_1
{
    char _unk0x00[0x1A610];
    unsigned char n1A610;                   // 0x1A610
};
struct Object_140D92FF0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x14];
    int an18[1];                            // 0x18
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0

// 0x0000000140D92FF0
void sub_0000000140D92FF0(Object_140D92FF0_2* pArg1)
{
    Object_140D92FF0* pLocal1 = (Object_140D92FF0*)(&pArg1->p00->n1A610);
    int nLocal2 = 0;
    switch (UNITS_GetUnitClassId((Object_1409F3E10*)pArg1->p08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 900))
    {
    case 584:
        nLocal2 = 0;
        break;
    case 585:
        nLocal2 = 1;
        break;
    case 586:
        nLocal2 = 2;
        break;
    default:
        return;
    }
    pLocal1->an00[nLocal2] = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 913);
    UNITS_ChangeAnimMode(pArg1->p08, pLocal1->an18[nLocal2]);
}
