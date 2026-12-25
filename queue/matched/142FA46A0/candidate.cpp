// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FA46A0;
struct Object_142FA46A0_1;
struct Object_142FA46A0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_142FA46A0_1
{
    char _unk0x00[0x1A0];
    Object_142FA46A0* p1A0;             // 0x1A0
};


// 0x0000000142FA46A0
int sub_0000000142FA46A0(Object_142FA46A0_1* pArg1)
{
    if (!pArg1->p1A0 || !pArg1->p1A0->n0C)
    {
        return -1;
    }
    return pArg1->p1A0->n08;
}
