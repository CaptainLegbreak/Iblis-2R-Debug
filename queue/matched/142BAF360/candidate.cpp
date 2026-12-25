// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BAF360;
struct Object_142BAF360_1;
struct Object_142BAF360
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142BAF360_1
{
    float f00;                          // 0x00
};

void* sub_000000014060AE20(void*);   // 0x000000014060AE20

// 0x0000000142BAF360
void* sub_0000000142BAF360(Object_142BAF360* pArg1, void* pArg2, void* pArg3)
{
    pArg1->f00 = ((Object_142BAF360_1*)sub_000000014060AE20(pArg2))->f00;
    pArg1->f04 = ((Object_142BAF360_1*)sub_000000014060AE20(pArg3))->f00;
    return pArg1;
}
