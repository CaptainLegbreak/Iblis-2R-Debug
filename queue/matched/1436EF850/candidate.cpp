// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall ClientToScreen(void*, void*);
struct Object_1436EF850;
struct Object_1436EF850
{
    void* p00;                          // 0x00
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0

void sub_00000001436FBA50(void*, void*, void*);   // 0x00000001436FBA50
int sub_00000001436FEA60(void*);   // 0x00000001436FEA60
int sub_00000001436FEAA0(void*);   // 0x00000001436FEAA0
int sub_00000001436FEAE0(void*);   // 0x00000001436FEAE0
int sub_00000001436FEB10(void*);   // 0x00000001436FEB10

struct R_Vec_1436F0A00
{
    R_Vec_1436F0A00(float, float);   // 0x0000000140539270
    void* v;
};
// 0x00000001436EF850
void* sub_00000001436EF850(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_00000001436FEAE0(pArg3);
    int nLocal2 = sub_00000001436FEB10(pArg3);
    struct S_tM9 { int m0; int m1; } tM9;
    tM9.m0 = sub_00000001436FEA60(pArg3);
    tM9.m1 = sub_00000001436FEAA0(pArg3);
    ClientToScreen(sub_0000000140340ED0(pArg1), &nLocal1);
    ClientToScreen(sub_0000000140340ED0(pArg1), &tM9.m0);

    void* pLocal5 = ((Object_1436EF850*)&(const R_Vec_1436F0A00&)R_Vec_1436F0A00{ (float)nLocal1, (float)nLocal2 })->p00;

    void* pLocal7 = ((Object_1436EF850*)&(const R_Vec_1436F0A00&)R_Vec_1436F0A00{ (float)tM9.m0, (float)tM9.m1 })->p00;
    sub_00000001436FBA50(pArg2, pLocal5, pLocal7);
    return pArg2;
}
