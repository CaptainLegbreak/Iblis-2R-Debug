// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141900450;
struct Object_141900450
{
    float f00;                          // 0x00
};

void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0

// 0x0000000141900450
float sub_0000000141900450(float fArg1, float fArg2, float fArg3)
{
    return ((Object_141900450*)sub_00000001405EDAB0(&fArg1, (float*)sub_00000001405EDAB0(&fArg2, &fArg3)))->f00;
}
