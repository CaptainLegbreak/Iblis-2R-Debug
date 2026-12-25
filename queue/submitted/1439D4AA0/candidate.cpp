// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D4AF0;
struct Object_1439D4AA0;
struct Object_1439D4AA0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

void sub_00000001439D4AF0(Object_1439D4AF0*, float, float, float);   // 0x00000001439D4AF0

// 0x00000001439D4AA0
void sub_00000001439D4AA0(void* pArg1, Object_1439D4AA0* pArg2)
{
    sub_00000001439D4AF0((Object_1439D4AF0*)pArg1, pArg2->f00, pArg2->f04, pArg2->f08);
}
