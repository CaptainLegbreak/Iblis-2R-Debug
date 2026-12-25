// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB54C0;
struct Object_142EB54C0_1;
struct Object_142EB54C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142EB54C0_1
{
    float f00;                          // 0x00
};

void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
float sub_00000001441EB580(void*);   // 0x00000001441EB580
void sub_00000001441F7970(void*, float);   // 0x00000001441F7970

// 0x0000000142EB54C0
void sub_0000000142EB54C0(Object_142EB54C0* pArg1, float fArg2)
{
    if (pArg1->p08)
    {
        float fLocal1 = sub_00000001441EB580(pArg1->p08);
        float fLocal2 = 0.0f;
        float fLocal3 = ((Object_142EB54C0_1*)sub_00000001404ED230(&fArg2, &fLocal2, &fLocal1))->f00;
        sub_00000001441F7970(pArg1->p08, fLocal3);
    }
}
