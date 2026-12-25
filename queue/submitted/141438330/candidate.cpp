// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141438330;
struct Object_141438330_1;
struct UNIT;
struct Object_141438330_1
{
    void* _unk0x00[3];
};
struct Object_141438330
{
    void* _unk0x00[2];
};

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_00000001414381B0(void*, void*, void*);   // 0x00000001414381B0
void* sub_000000014143F4B0(void*);   // 0x000000014143F4B0

// 0x0000000141438330
unsigned char sub_0000000141438330(UNIT* pArg1, void* pArg2, UNIT* pArg3, void* pArg4)
{
    int nLocal1 = UnitGetType(pArg3);
    if (nLocal1 == 0 || nLocal1 == 1)
    {
        UNIT* pLocal2 = UnitGetEnemy(pArg3);
        if (pLocal2 && pLocal2 == pArg1)
            return 3;
    }
    if (nLocal1 == 0)
    {
        UNIT* pLocal3 = (UNIT*)sub_000000014143F4B0(pArg3);
        if (pLocal3 && pLocal3 == pArg1)
            return 2;
    }
    else
    {
        int nLocal4;
        if (nLocal1 == 1 && (nLocal4 = UnitGetType(pArg1)) == 0 && UnitGetEnemy(pArg1) == pArg3)
            return 2;
    }
    Object_141438330 tLocal5;
    Object_141438330* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000140675AB0(pLocal6, pArg4);
    Object_141438330_1 tLocal8;
    Object_141438330_1* pLocal9 = &tLocal8;
    void* pLocal10 = sub_0000000140675AB0(pLocal9, pArg2);
    if (sub_00000001414381B0(pArg1, pLocal10, pLocal7))
        return 1;
    return 0;
}
