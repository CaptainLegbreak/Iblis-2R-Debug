// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E6F760;
struct Object_142E6F760_1;
struct Object_142E6F760
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
};
struct Object_142E6F760_1
{
    float f00;                          // 0x00
};

extern float g_0000000149A69540;   // 0x0000000149A69540
float bcAbs(float);   // 0x000000014041B140
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
int sub_000000014073A940(float*);   // 0x000000014073A940
float sub_0000000142E703A0(float, float, float);   // 0x0000000142E703A0

// 0x0000000142E6F760
void sub_0000000142E6F760(Object_142E6F760* pArg1, float fArg2)
{
    float fLocal1 = pArg1->f10 - pArg1->f0C;
    float fLocal2 = (float)sub_000000014073A940(&fLocal1);
    float fLocal3 = 1.0f;
    float fLocal4 = 1.0f * fArg2;
    float fLocal5 = bcAbs(fLocal1);
    float fLocal6 = fLocal2 * ((Object_142E6F760_1*)sub_00000001405EDAB0(&fLocal5, &fLocal4))->f00;
    float fLocal7 = pArg1->f0C;
    pArg1->f0C = fLocal7 + fLocal6;
    pArg1->f04 = sub_0000000142E703A0(pArg1->f00, pArg1->f08, pArg1->f0C / g_0000000149A69540);
}
