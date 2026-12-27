// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140CB46B0
void* sub_0000000140CB46B0(D2UnitStrc* pArg1)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, 189);
    if (!pLocal1)
    {
        int nLocal2 = UnitGetIdEx((UNIT*)pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x11A7);
        int nLocal3 = UnitGetType((UNIT*)pArg1);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal3, nLocal2);
        if (pLocal1)
        {
            sub_0000000140914A40((D2StatListStrc*)pLocal1, 189);
            sub_0000000140911120(pArg1, pLocal1, 1);
        }
    }
    return pLocal1;
}
