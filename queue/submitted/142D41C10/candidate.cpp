// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D41C10;
struct Object_142D41C10
{
    float f00;                          // 0x00
};

void* sub_00000001404ED230(const float&, const float&, const float&);   // 0x00000001404ED230
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142D41C10
float sub_0000000142D41C10(float fArg1, float fArg2, float fArg3)
{
    fArg3 = ((Object_142D41C10*)sub_00000001404ED230((fArg3 - fArg1) / (fArg2 - fArg1), 0.0f, 1.0f))->f00;
    return fArg3 * fArg3 * (3.0f - 2.0f * fArg3);
}
