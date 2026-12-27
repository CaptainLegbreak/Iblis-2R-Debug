// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001409DD990
void* sub_00000001409DD990(D2UnitStrc* pArg1, int nArg2, int nArg3)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, nArg2);
    if (nArg3 != 0)
    {
        if (!pLocal1)
        {
            int nLocal2 = UnitGetIdEx((UNIT*)pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 74);
            int nLocal3 = UnitGetType((UNIT*)pArg1);
            pLocal1 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal3, nLocal2);
            sub_0000000140914A40((D2StatListStrc*)pLocal1, nArg2);
            sub_0000000140911120(pArg1, pLocal1, 1);
        }
        return pLocal1;
    }
    else
    {
        if (pLocal1)
        {
            sub_00000001409160B0((UNIT*)pArg1, pLocal1);
            sub_00000001409147C0(UnitGetGameVersion((UNIT const*)pArg1), pLocal1);
        }
        return nullptr;
    }
}
