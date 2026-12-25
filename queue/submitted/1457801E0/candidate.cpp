// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457801E0;
struct Object_1457801E0_1;
struct Object_1457801E0_2;
struct Object_1457801E0_2
{
    void* _unk0x00[3];
};
struct Object_1457801E0_1
{
    void* _unk0x00[2];
};
struct Object_1457801E0
{
    void* _unk0x00[2];
};

void* sub_00000001457813A0(void*, void*, void*);   // 0x00000001457813A0
void* sub_0000000145781410(void*, void*, void*);   // 0x0000000145781410
void* sub_0000000145781550(void*, void*, void*);   // 0x0000000145781550
void* sub_0000000145782020(void*);   // 0x0000000145782020
void* sub_00000001457820F0(void*);   // 0x00000001457820F0
void* sub_00000001457829E0(void*);   // 0x00000001457829E0
void sub_0000000145785C90(void*);   // 0x0000000145785C90
void sub_0000000145785CD0(void*);   // 0x0000000145785CD0
void sub_0000000145785E50(void*);   // 0x0000000145785E50

// 0x00000001457801E0
void* sub_00000001457801E0(void* pArg1, int nArg2)
{
    Object_1457801E0 tLocal1;
    Object_1457801E0_1 tLocal2;
    switch (nArg2)
    {
    case 1:
        sub_0000000145781550(pArg1, sub_00000001457829E0(&tLocal2), nullptr);
        sub_0000000145785E50(&tLocal2);
        return pArg1;
    case 2:
        sub_00000001457813A0(pArg1, sub_0000000145782020(&tLocal1), nullptr);
        sub_0000000145785C90(&tLocal1);
        return pArg1;
    }
    Object_1457801E0_2 tLocal3;
    sub_0000000145781410(pArg1, sub_00000001457820F0(&tLocal3), nullptr);
    sub_0000000145785CD0(&tLocal3);
    return pArg1;
}
