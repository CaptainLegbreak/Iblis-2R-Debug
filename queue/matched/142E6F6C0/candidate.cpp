// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E6F6C0;
struct Object_142E6F6C0_1;
struct Object_142E6F6C0
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
};
struct Object_142E6F6C0_1
{
    float f00;                          // 0x00
};

extern float g_0000000149A69540;   // 0x0000000149A69540
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230

// 0x0000000142E6F6C0
void sub_0000000142E6F6C0(Object_142E6F6C0* pArg1, float fArg2)
{
    float fLocal1 = 0.100000001f;
    float fLocal2 = fArg2 * 0.100000001f;
    pArg1->n18 = 1;
    float fLocal3 = 0.0f;
    float fLocal4 = pArg1->f0C + fLocal2;
    pArg1->f10 = ((Object_142E6F6C0_1*)sub_00000001404ED230(&fLocal4, &fLocal3, &g_0000000149A69540))->f00;
    pArg1->f14 = pArg1->f10;
}
