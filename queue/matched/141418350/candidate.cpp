// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141418350;
struct Object_141418350_1;
struct Object_141418350_2;
struct Object_141418350
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_141418350_1
{
    void* p00;                          // 0x00
};
struct Object_141418350_2
{
    long long _unk0x00[5753];
};

struct sub_00000001408686B0_Vector
{
    void sub_00000001408686B0();   // 0x00000001408686B0
    void* _unk0x00[1];
};
extern char g_000000014AA5AE80[];   // 0x000000014AA5AE80
extern char g_000000014AAB1678[];   // 0x000000014AAB1678
extern char g_000000014AAB16A8[];   // 0x000000014AAB16A8
extern int g_000000014AAB16C8;   // 0x000000014AAB16C8
bool sub_0000000140336790();   // 0x0000000140336790
bool sub_0000000140FFCAC0();   // 0x0000000140FFCAC0
void* sub_0000000140FFCC80();   // 0x0000000140FFCC80
void* sub_000000014141F050(void*, void*);   // 0x000000014141F050
void sub_0000000141420140(void*, void*, void*);   // 0x0000000141420140

// 0x0000000141418350
void sub_0000000141418350()
{
    Object_141418350* pLocal1 = (Object_141418350*)sub_0000000140FFCC80();
    bool nLocal2 = pLocal1->f08 != pLocal1->f04 && pLocal1->f08 == 0.0f && !sub_0000000140336790();
    if (sub_0000000140FFCAC0() && !nLocal2)
    {
        void* pLocal4;
        void* pLocal3 = ((Object_141418350_1*)sub_000000014141F050(g_000000014AAB1678, &pLocal4))->p00;
        sub_0000000141420140(g_000000014AAB1678, pLocal3, g_000000014AAB16A8);
    }
    g_000000014AAB16C8 = 1 - g_000000014AAB16C8;
    ((sub_00000001408686B0_Vector*)((Object_141418350_2*)g_000000014AA5AE80 + g_000000014AAB16C8))->sub_00000001408686B0();
}
