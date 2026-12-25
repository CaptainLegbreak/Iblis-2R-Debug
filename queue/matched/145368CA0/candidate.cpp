// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453688C0_1;
struct Object_145368AB0;
struct Object_145368CA0;
struct Object_145368CA0_1;
struct Object_145368CA0
{
    Object_145368CA0_1* p00;            // 0x00
    char _unk0x08[0x1C];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_145368CA0_1
{
    unsigned short a00[1];
};

extern char g_0000000149CFA458[];   // 0x0000000149CFA458
extern char g_0000000149CFA480[];   // 0x0000000149CFA480
void sub_00000001453688C0(Object_1453688C0_1*, int, void*);   // 0x00000001453688C0
int sub_0000000145368AB0(Object_145368AB0*);   // 0x0000000145368AB0

// 0x0000000145368CA0
void sub_0000000145368CA0(Object_145368CA0* pArg1)
{
    int nLocal1 = sub_0000000145368AB0((Object_145368AB0*)pArg1);
    if (pArg1->n24 >= 8)
    {
        sub_00000001453688C0((Object_1453688C0_1*)pArg1, 4, g_0000000149CFA458);
        return;
    }
    if (nLocal1 > 0xFFFF)
    {
        sub_00000001453688C0((Object_1453688C0_1*)pArg1, 6, g_0000000149CFA480);
        return;
    }
    pArg1->p00->a00[pArg1->n24] = *(unsigned short*)((char*)&nLocal1 + 0);
    ++pArg1->n24;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
}
