// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141457B30;
struct Object_141457B30_1;
struct Object_141457B30
{
    float f00;                          // 0x00
};
struct Object_141457B30_1
{
    float f00;                          // 0x00
};

extern char g_0000000145ECBF6C[];   // 0x0000000145ECBF6C
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230

// 0x0000000141457B30
void sub_0000000141457B30(Object_141457B30* pArg1, float fArg2)
{
    float fLocal1 = 1.0f;
    pArg1->f00 = ((Object_141457B30_1*)sub_00000001404ED230(&fArg2, &fLocal1, g_0000000145ECBF6C))->f00;
}
