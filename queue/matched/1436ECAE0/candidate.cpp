// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetMonitorInfoW(void*, void*);
struct Vec_1436F0A00
{
    Vec_1436F0A00(float, float);   // 0x0000000140539270
    // iblis: differs a constructor
    float x;
    float y;
};
struct Object_1436ECAE0;
struct Object_1436ECAE0
{
    void* p00;                          // 0x00
};

struct Rect_1436FBA50
{
    Rect_1436FBA50(Vec_1436F0A00, Vec_1436F0A00);   // 0x00000001436FBA50
    // iblis: differs a constructor
    Vec_1436F0A00 a;
    Vec_1436F0A00 b;
};
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50

struct Window_1436ECAE0
{
    Rect_1436FBA50 sub_00000001436ECAE0();
};

// 0x00000001436ECAE0
Rect_1436FBA50 Window_1436ECAE0::sub_00000001436ECAE0()
{
    int aLocal1[10] = { 40 };
    GetMonitorInfoW(sub_00000001436FEB50(this), aLocal1);
    return Rect_1436FBA50{ Vec_1436F0A00{ (float)*(int*)((char*)&aLocal1 + 20), (float)*(int*)((char*)&aLocal1 + 24) }, Vec_1436F0A00{ (float)*(int*)((char*)&aLocal1 + 28), (float)*(int*)((char*)&aLocal1 + 32) } };
}
