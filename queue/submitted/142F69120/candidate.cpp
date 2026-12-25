// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F69120;
struct Object_142F69120_1;
struct Object_142F69120_2;
struct Object_142F69120_2
{
    void* _unk0x00[2];
};
struct Object_142F69120_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_142F69120
{
    void* _unk0x00[2];
};

void* sub_0000000141062DC0(void*, void*);   // 0x0000000141062DC0
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_0000000141068550(void*, void*);   // 0x0000000141068550
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void* sub_00000001412B22D0(void*, void*);   // 0x00000001412B22D0
void sub_0000000142F672A0(void*, void*);   // 0x0000000142F672A0

// 0x0000000142F69120
void sub_0000000142F69120(Object_142F69120_1* pArg1)
{
    Object_142F69120 tLocal1;
    sub_00000001412B22D0(&tLocal1, &pArg1->n28);
    Object_142F69120_2 tLocal2;
    sub_0000000141062DC0(&tLocal2, nullptr);
    sub_0000000141068550(&pArg1->n28, &tLocal2);
    sub_0000000141066BE0(&tLocal2);
    if (sub_000000014119DC20(&tLocal1, nullptr))
        sub_0000000142F672A0(pArg1, &tLocal1);
    sub_0000000141066BE0(&tLocal1);
}
