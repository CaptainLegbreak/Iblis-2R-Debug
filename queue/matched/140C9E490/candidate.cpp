// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
unsigned short sub_0000000140D87620(D2GameStrc*, UNIT*);   // 0x0000000140D87620
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C9E490
unsigned short sub_0000000140C9E490(void* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        if (pLocal1 && !UnitGetType((UNIT*)pArg1))
        {
            return sub_0000000140D87620((D2GameStrc*)pLocal1, (UNIT*)pArg1);
        }
    }
    return 0xFFFF;
}
