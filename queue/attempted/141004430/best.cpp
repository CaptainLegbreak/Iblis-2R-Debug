// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141004430;
struct Object_141004430_1;
struct Object_141004430
{
    char _unk0x00[0x28];
    float f28;                          // 0x28
};
struct Object_141004430_1
{
    float f00;                          // 0x00
};

extern float g_000000014A9EA030;   // 0x000000014A9EA030
extern float g_000000014A9EA034;   // 0x000000014A9EA034
extern float g_000000014A9EA038;   // 0x000000014A9EA038
extern float g_000000014A9EA03C;   // 0x000000014A9EA03C
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void* sub_00000001406E8600();   // 0x00000001406E8600
bool sub_0000000140FFCCB0();   // 0x0000000140FFCCB0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
float sub_00000001419EA930();   // 0x00000001419EA930
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142B837A0(void*, unsigned char);   // 0x0000000142B837A0

// 0x0000000141004430
void sub_0000000141004430()
{
    if (g_000000014A9EA034 != g_000000014A9EA038)
    {
        float fLocal1 = sub_00000001419EA930();
        float fLocal2 = g_000000014A9EA03C;
        g_000000014A9EA03C = fLocal2 + fLocal1;
        sub_000000014107FCD0();
        float fLocal3 = ((Object_141004430*)sub_00000001406E8600())->f28;
        if (g_000000014A9EA03C >= fLocal3)
        {
            g_000000014A9EA034 = g_000000014A9EA038;
        }
        float fLocal4 = 1.0f;
        float fLocal5 = 0.0f;
        float fLocal6 = g_000000014A9EA03C / fLocal3;
        float fLocal7 = ((Object_141004430_1*)sub_00000001404ED230(&fLocal6, &fLocal5, &fLocal4))->f00;
        float fLocal8 = g_000000014A9EA038;
        float fLocal9 = g_000000014A9EA034;
        g_000000014A9EA030 = sub_000000014057FE60(fLocal9, fLocal8, fLocal7);
    }
    void* pLocal10 = Renderer::GetInstance();
    sub_0000000142B837A0(pLocal10, !(g_000000014A9EA030 > 0.0f) && !sub_0000000140FFCCB0() ? false : true);
}
