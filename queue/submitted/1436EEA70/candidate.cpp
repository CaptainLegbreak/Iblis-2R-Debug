// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetWindowLongW(void*, int);
extern "C" __declspec(dllimport) void* __stdcall GetMenu(void*);
extern "C" __declspec(dllimport) void __stdcall AdjustWindowRectEx(void*, int, int, int);
struct Vec_1436F0A00
{
    Vec_1436F0A00(float, float);   // 0x0000000140539270
    // iblis: differs a constructor
    float x;
    float y;
};
struct Object_1436EEA70;
struct Object_1436EEA70_1;
struct Object_1436EEA70_2;
struct Object_1436EEA70_3;
struct Object_1436EEA70_3;
struct Object_1436EEA70
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1436EEA70_1
{
    void* p00;                          // 0x00
};
struct Object_1436EEA70_2
{
    void* _unk0x00[2];
};
struct Object_1436EEA70_3
{
    void* _unk0x00[2];
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void sub_00000001436EE9B0(void*, void*);   // 0x00000001436EE9B0
struct Rect_1436FBA50
{
    Rect_1436FBA50(Vec_1436F0A00, Vec_1436F0A00);   // 0x00000001436FBA50
    // iblis: differs a constructor
    Vec_1436F0A00 a;
    Vec_1436F0A00 b;
};
float sub_00000001436FEA80(void*);   // 0x00000001436FEA80
float sub_00000001436FEAC0(void*);   // 0x00000001436FEAC0
float sub_00000001436FEAF0(void*);   // 0x00000001436FEAF0
float sub_00000001436FEB30(void*);   // 0x00000001436FEB30

// 0x00000001436EEA70
void sub_00000001436EEA70(void* pArg1, void* pArg2)
{
    Object_1436EEA70 tLocal1;
    tLocal1.n00 = (int)sub_00000001436FEAF0(pArg2);
    tLocal1.n04 = (int)sub_00000001436FEB30(pArg2);
    tLocal1.n08 = (int)sub_00000001436FEA80(pArg2);
    tLocal1.n0C = (int)sub_00000001436FEAC0(pArg2);
    int nLocal2 = GetWindowLongW(sub_0000000140340ED0(pArg1), -16);
    int nLocal3 = GetWindowLongW(sub_0000000140340ED0(pArg1), -20);
    bool nLocal4 = GetMenu(sub_0000000140340ED0(pArg1)) != 0;
    AdjustWindowRectEx(&tLocal1, nLocal2, nLocal4, nLocal3);
    Rect_1436FBA50 tLocal9{ Vec_1436F0A00{ (float)tLocal1.n00, (float)tLocal1.n04 }, Vec_1436F0A00{ (float)tLocal1.n08, (float)tLocal1.n0C } };
    *(Rect_1436FBA50*)pArg2 = tLocal9;
    Object_1436EEA70_3 tLocal10;
    tLocal10 = *(Object_1436EEA70_3*)pArg2;
    sub_00000001436EE9B0(pArg1, &tLocal10);
}
