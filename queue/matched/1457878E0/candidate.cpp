// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457878E0;
struct Object_1457878E0_1;
struct Object_1457878E0_2;
struct Object_1457878E0_3;
struct Object_1457878E0_4;
struct Object_1457878E0_4
{
    char _unk0x00[0x28];
};
struct Object_1457878E0_3
{
    char _unk0x00[0x8];
};
struct Object_1457878E0_2
{
    void* _unk0x00[3];
};
struct Object_1457878E0_1
{
    void* _unk0x00[3];
};
struct Object_1457878E0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000145783DF0(void*, void*);   // 0x0000000145783DF0
void sub_0000000145785AE0(void*);   // 0x0000000145785AE0
bool sub_0000000145786490(void*, void*);   // 0x0000000145786490
void* sub_0000000145786800(void*);   // 0x0000000145786800
void* sub_0000000145786840(void*);   // 0x0000000145786840
void sub_0000000145786B70(void*, void*, void*, unsigned char);   // 0x0000000145786B70
void* sub_00000001457892B0(void*, void*);   // 0x00000001457892B0
void* sub_000000014578A360(void*, void*);   // 0x000000014578A360

// 0x00000001457878E0
void sub_00000001457878E0(Object_1457878E0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = &pArg1->n38;
    Object_1457878E0_1 tLocal2;
    sub_00000001457892B0(pLocal1, &tLocal2);
    Object_1457878E0_2 tLocal3;
    sub_000000014578A360(pLocal1, &tLocal3);
    for (; sub_0000000145786490(&tLocal2, &tLocal3); sub_0000000145786840(&tLocal2))
    {
        Object_1457878E0_3 tLocal4;
        sub_0000000145783DF0(&tLocal4, sub_0000000145786800(&tLocal2));
        Object_1457878E0_4 tLocal5;
        sub_0000000145786B70(&tLocal5, pArg2, pArg3, nArg4);
        sub_0000000145785AE0(&tLocal4);
    }
}
