// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140915950;
struct UNIT;

void sub_0000000140653DF0(unsigned char, void*, int, void*);   // 0x0000000140653DF0
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140650900
void sub_0000000140650900(D2UnitStrc* pArg1)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, 54);
    if (!pLocal1)
    {
        int nLocal2 = UnitGetIdEx((UNIT*)pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xCC1);
        int nLocal3 = UnitGetType((UNIT*)pArg1);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(2, 12, nLocal3, nLocal2);
        sub_0000000140914A40((D2StatListStrc*)pLocal1, 54);
        sub_0000000140915950((Object_140915950*)pLocal1, (void*)sub_0000000140653DF0);
        sub_0000000140911120(pArg1, pLocal1, 1);
        return;
    }
    sub_0000000140914A40((D2StatListStrc*)pLocal1, 54);
}
