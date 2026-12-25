// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40430(UNIT*, int);   // 0x0000000140A40430
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C64BC0
int sub_0000000140C64BC0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, nArg2);
    if (!pLocal1)
    {
        return 1;
    }
    if (UnitGetType((UNIT*)pLocal1) != 4)
    {
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pLocal1, 1))
    {
        return 1;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pLocal1, 32, 0xA1B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
    {
        return 1;
    }
    return 0;
}
