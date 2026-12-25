// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140738860;
struct Object_140738860
{
    float f00;                          // 0x00
};

float bcAbs(float);   // 0x000000014041B140
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0

// 0x0000000140738860
float sub_0000000140738860(float fArg1, float fArg2, float fArg3)
{
    float fLocal1 = bcAbs(fArg1 - fArg2);
    float fLocal2 = fArg3 / 2.0f;
    float fLocal3 = ((Object_140738860*)sub_00000001405EDAB0(&fLocal1, &fLocal2))->f00;
    return fLocal3 / fLocal2;
}
