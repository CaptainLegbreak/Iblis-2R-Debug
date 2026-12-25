// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140C1AC80;
struct UNIT;
struct Object_140C1AC80
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};

int sub_00000001409E88A0(void*);   // 0x00000001409E88A0
// iblis: differs this caller does not show the class behind the pointer
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C1AC80
int sub_0000000140C1AC80(void* pArg1, Object_140C1AC80* pArg2)
{
    UNIT* pLocal1 = pArg2->p08;
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pLocal1);
    if (!sub_00000001409E88A0(pLocal2))
        return 0;
    SUNIT_SetCombatMode(pArg1, pLocal1, 2);
    return 1;
}
