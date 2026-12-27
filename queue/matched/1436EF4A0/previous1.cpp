// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall ScreenToClient(void*, void*);
struct Object_140539230;
struct Object_1436EF4A0;
struct Object_1436EF4A0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
extern "C" long lroundf(float);

// 0x00000001436EF4A0
void* sub_00000001436EF4A0(void* pArg1, void* pArg2, Object_1436EF4A0 tArg3)
{
    int nLocal1 = lroundf(tArg3.f00);
    int nLocal2 = lroundf(tArg3.f04);
    ScreenToClient(sub_0000000140340ED0(pArg1), &nLocal1);
    sub_0000000140539230((Object_140539230*)pArg2, nLocal1, nLocal2);
    return pArg2;
}
