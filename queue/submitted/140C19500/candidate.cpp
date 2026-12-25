// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct Object_140C19500;
struct Object_140C19500_1;
struct UNIT;
struct Object_140C19500_1
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};
struct Object_140C19500
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct UNIT
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
// iblis: differs the class name of a placeholder constructor is not the function's name
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C1B060(void*, void*, int, int);   // 0x0000000140C1B060
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140C1B820(void*, int);   // 0x0000000140C1B820
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C19500
void sub_0000000140C19500(UNIT* pArg1, int nArg2)
{
    Object_140C19500* pLocal1 = (Object_140C19500*)sub_0000000140C1B820(pArg1, nArg2);
    if (pLocal1->p08 == (void*)sub_0000000140C1B060)
    {
        D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
        Object_140C19500_1* pLocal3 = pLocal2 ? (Object_140C19500_1*)sub_00000001409D5A20(pLocal2) : nullptr;
        if (!pArg1->p40 && (!pLocal3 || pLocal3->n208 > 1))
            sub_00000001409F9160(pArg1, 0);
    }
}
