// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FBAA40;
struct Object_144FBAA40_1;
struct Object_144FBAA40_2;
struct Object_144FBAA40_2;
struct Object_144FBAA40
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_144FBAA40_1
{
    Object_144FBAA40* p00;              // 0x00
};
struct Object_144FBAA40_2
{
    void* _unk0x00[2];
};


// 0x0000000144FBAA40
void* sub_0000000144FBAA40(Object_144FBAA40_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = pArg1->p00->p18;
    ((void (*)(void*, void*, Object_144FBAA40_2, int))pLocal1)(pArg1, pArg2, *(Object_144FBAA40_2*)pArg3, nArg4);
    return pArg2;
}
