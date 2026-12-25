// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C0EB0;
struct Object_1429C0EB0_1;
struct Object_1429C0EB0
{
    int n00;                            // 0x00
    float a04[1];
};
struct Object_1429C0EB0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};


// 0x00000001429C0EB0
void* sub_00000001429C0EB0(Object_1429C0EB0* pArg1, int nArg2, Object_1429C0EB0_1 tArg3)
{
    pArg1->n00 = nArg2;
    pArg1->a04[0] = tArg3.f00;
    pArg1->a04[1] = tArg3.f04;
    return pArg1;
}
