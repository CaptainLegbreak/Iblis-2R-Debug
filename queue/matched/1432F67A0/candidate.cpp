// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143341880_1;
struct Object_1432F67A0;
struct Object_1432F67A0_1;
struct Object_1432F67A0_2;
struct Object_1432F67A0_3;
struct Object_1432F67A0_4;
struct Object_1432F67A0_5;
struct Object_1432F67A0_6;
struct Object_1432F67A0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};
struct Object_1432F67A0_1
{
    void* _unk0x00[3];
};
struct Object_1432F67A0_2
{
    void* _unk0x00[3];
};
struct Object_1432F67A0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1432F67A0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_1432F67A0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1432F67A0_6
{
    unsigned char n00;                  // 0x00
};

void sub_000000014331C4E0(void*, void*, void*, void*);   // 0x000000014331C4E0
bool sub_0000000143323770(void*, void*);   // 0x0000000143323770
void* sub_0000000143323C10(void*);   // 0x0000000143323C10
void sub_0000000143323D70(void*);   // 0x0000000143323D70
namespace pmReplayAllocator {
void Reset(Object_143341880_1*);   // 0x0000000143341880
}
void sub_000000014334FEF0(void*, void*);   // 0x000000014334FEF0
void* sub_0000000143350070(void*);   // 0x0000000143350070
void sub_00000001433501F0(void*);   // 0x00000001433501F0
void sub_00000001433508B0(void*, void*);   // 0x00000001433508B0
void* sub_00000001433509A0(void*);   // 0x00000001433509A0

// 0x00000001432F67A0
void sub_00000001432F67A0(void* pArg1, void* pArg2)
{
    Object_1432F67A0* pLocal1 = (Object_1432F67A0*)pArg2;
    pmReplayAllocator::Reset((Object_143341880_1*)(&pLocal1->n18));
    void* pLocal2 = &pLocal1->n30;
    Object_1432F67A0_1 tLocal3;
    sub_000000014334FEF0(pLocal2, &tLocal3);
    Object_1432F67A0_2 tLocal4;
    sub_00000001433508B0(pLocal2, &tLocal4);
    for (; sub_0000000143323770(&tLocal3, &tLocal4); sub_0000000143323D70(&tLocal3))
    {
        Object_1432F67A0_3* pLocal5 = (Object_1432F67A0_3*)sub_0000000143323C10(&tLocal3);
        Object_1432F67A0_4* pLocal6 = (Object_1432F67A0_4*)(&pLocal5->n08);
        sub_000000014331C4E0(&pLocal6->n00, sub_00000001433509A0(pLocal6), &((Object_1432F67A0_5*)sub_0000000143350070(&pLocal6->n18))->n00, &((Object_1432F67A0_6*)sub_00000001433509A0(&pLocal6->n18))->n00);
        sub_00000001433501F0(&pLocal6->n18);
    }
}
