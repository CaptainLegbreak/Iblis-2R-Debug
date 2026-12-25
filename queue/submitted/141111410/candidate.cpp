// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141111410;
struct Object_141111410_1;
struct Object_141111410_2;
struct Object_141111410_3;
struct Object_141111410
{
    char _unk0x00[0x1C0];
    void* p1C0;                         // 0x1C0
};
struct Object_141111410_1
{
    char _unk0x00[0x18];
    Object_141111410* p18;              // 0x18
};
struct Object_141111410_2
{
    void* p00;                          // 0x00
};
struct Object_141111410_3
{
    Object_141111410_2* p00;            // 0x00
};


// 0x0000000141111410
bool sub_0000000141111410(Object_141111410_3* pArg1, Object_141111410_1* pArg2)
{
    return pArg2->p18->p1C0 == pArg1->p00->p00;
}
