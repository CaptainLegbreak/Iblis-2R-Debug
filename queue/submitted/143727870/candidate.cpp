// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436FEBE0;
struct Object_143727870;
struct Object_143727870_1;
struct Object_143727870_2;
struct Object_143727870
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_143727870_1
{
    float f00;                          // 0x00
};
struct Object_143727870_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* Vec_1436F0A00(void*, float, float);   // 0x0000000140539270
void* Vec_1436ECCB0(void*, float, float);   // 0x00000001405392F0
void* sub_00000001436FBAC0(void*, void*, void*);   // 0x00000001436FBAC0
float sub_00000001436FE960(void*);   // 0x00000001436FE960
float sub_00000001436FEA80(void*);   // 0x00000001436FEA80
float sub_00000001436FEAC0(void*);   // 0x00000001436FEAC0
float sub_00000001436FEAF0(void*);   // 0x00000001436FEAF0
float sub_00000001436FEB30(void*);   // 0x00000001436FEB30
float sub_00000001436FEBE0(Object_1436FEBE0*);   // 0x00000001436FEBE0

// 0x0000000143727870
void* sub_0000000143727870(void* pArg1, void* pArg2, void* pArg3)
{
    float fLocal1;
    if (sub_00000001436FEBE0((Object_1436FEBE0*)pArg2) < sub_00000001436FEBE0((Object_1436FEBE0*)pArg3))
    {
        fLocal1 = sub_00000001436FEBE0((Object_1436FEBE0*)pArg2);
    }
    else
    {
        fLocal1 = sub_00000001436FEBE0((Object_1436FEBE0*)pArg3);
    }
    Object_143727870 tLocal2;
    Vec_1436ECCB0(&tLocal2, fLocal1, sub_00000001436FE960(pArg2) < sub_00000001436FE960(pArg3) ? sub_00000001436FE960(pArg2) : sub_00000001436FE960(pArg3));
    float fLocal3 = sub_00000001436FEA80(pArg3) - tLocal2.f00;
    float fLocal4 = sub_00000001436FEAF0(pArg3);
    float fLocal5 = sub_00000001436FEAF0(pArg2);
    float fLocal6 = ((Object_143727870_1*)sub_0000000140539080(&fLocal5, &fLocal4, &fLocal3))->f00;
    float fLocal7 = sub_00000001436FEAC0(pArg3) - tLocal2.f04;
    float fLocal8 = sub_00000001436FEB30(pArg3);
    float fLocal9 = sub_00000001436FEB30(pArg2);
    float fLocal10 = ((Object_143727870_1*)sub_0000000140539080(&fLocal9, &fLocal8, &fLocal7))->f00;
    void* pLocal12;
    void* pLocal11 = ((Object_143727870_2*)Vec_1436F0A00(&pLocal12, fLocal6, fLocal10))->p00;
    void* pLocal13 = (void*)(*(long long*)((char*)&tLocal2 + 0));
    sub_00000001436FBAC0(pArg1, pLocal11, pLocal13);
    return pArg1;
}
