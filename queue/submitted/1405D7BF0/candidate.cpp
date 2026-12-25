// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405D7BF0;
struct Object_1405D7BF0_1;
struct Object_1405D7BF0
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_1405D7BF0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

void sub_00000001405D78F0(void*, void*);   // 0x00000001405D78F0

// 0x00000001405D7BF0
void* sub_00000001405D7BF0(Object_1405D7BF0* pArg1, void* pArg2, Object_1405D7BF0_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1405D7BF0*)(&pArg1->n60), pArg3 = (Object_1405D7BF0_1*)(&pArg3->n60))
    {
        sub_00000001405D78F0(pArg1, pArg3);
    }
    return pArg3;
}
