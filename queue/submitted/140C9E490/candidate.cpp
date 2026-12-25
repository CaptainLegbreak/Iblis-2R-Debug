// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140D87620_3;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
unsigned short sub_0000000140D87620(Object_140D87620_3*, UNIT*);   // 0x0000000140D87620

// 0x0000000140C9E490
unsigned short sub_0000000140C9E490(void* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        if (pLocal1 && !UnitGetType((UNIT*)pArg1))
        {
            return sub_0000000140D87620((Object_140D87620_3*)pLocal1, (UNIT*)pArg1);
        }
    }
    return 0xFFFF;
}
