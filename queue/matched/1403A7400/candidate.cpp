// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1403A7400;
struct Object_1403A7400
{
    void* p00;                          // 0x00
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001403A7400
bool sub_00000001403A7400(Object_1403A7400* pArg1, int nArg2)
{
    return nArg2 == UnitGetIdEx((UNIT*)pArg1->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x72C);
}
