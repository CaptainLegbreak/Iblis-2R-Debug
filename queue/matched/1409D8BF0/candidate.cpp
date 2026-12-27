// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140915950;
struct UNIT;

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409DF2C0(unsigned char, void*, int, void*);   // 0x00000001409DF2C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001409D8BF0
unsigned char sub_00000001409D8BF0(UNIT* pArg1, int nArg2)
{
    if (nArg2 == 0 || UnitGetType(pArg1))
        return 0;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 121);
    if (!pLocal1)
    {
        int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x833);
        int nLocal3 = UnitGetType(pArg1);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(2, nArg2, nLocal3, nLocal2);
        if (!pLocal1)
            return 0;
        sub_0000000140914A40((D2StatListStrc*)pLocal1, 121);
        sub_0000000140915950((Object_140915950*)pLocal1, (void*)sub_00000001409DF2C0);
        sub_0000000140911120(pArg1, pLocal1, 1);
        SKILLS_GetPassiveState(pArg1, 121, 1);
    }
    sub_00000001409164B0(pLocal1, nArg2);
    return 1;
}
