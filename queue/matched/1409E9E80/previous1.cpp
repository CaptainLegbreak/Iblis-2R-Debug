// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E9E80;
struct UNIT;
struct Object_1409E9E80
{
    char _unk0x00[0x40];
    UNIT* p40;                              // 0x40
    int n48;                                // 0x48
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140AD4390(void*);   // 0x0000000140AD4390

// 0x00000001409E9E80
void sub_00000001409E9E80(Object_1409E9E80* pArg1, int nArg2)
{
    Object_1409E9E80* pLocal1 = pArg1;
    int nLocal2;
    if (nArg2 != 0)
    {
        int nLocal3 = pLocal1->n48 | 0x20;
        pLocal1->n48 = nLocal3;
        nLocal2 = nLocal3;
    }
    else
    {
        int nLocal4 = pLocal1->n48 & 0xFFFFFFDF;
        pLocal1->n48 = nLocal4;
        nLocal2 = nLocal4;
    }
    if (nArg2 == 0 && !UnitGetType(pLocal1->p40) && pLocal1->n48 & 0x10)
        sub_0000000140AD4390(pLocal1);
}
