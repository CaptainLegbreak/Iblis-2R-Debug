// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F3210;
struct Object_1452F3210_1;
struct Object_1452F3210_2;
struct Object_1452F3210_3;
struct Object_1452F3210_4;
struct Object_1452F4160_Arg3;
struct sub_000000014033A950_Object;
struct Object_1452F4160_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1452F3210_4
{
    void* _unk0x00[3];
};
struct Object_1452F3210_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1452F3210_2
{
    void* _unk0x00[3];
};
struct Object_1452F3210_1
{
    void* _unk0x00[3];
};
struct Object_1452F3210
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140348090(void*);   // 0x0000000140348090
bool sub_00000001452F1BE0(void*, void*);   // 0x00000001452F1BE0
void* sub_00000001452F1E60(void*);   // 0x00000001452F1E60
void* sub_00000001452F1E80(void*);   // 0x00000001452F1E80
void* sub_00000001452F40F0(void*, void*);   // 0x00000001452F40F0
void* sub_00000001452F4160(void*, void*, Object_1452F4160_Arg3);   // 0x00000001452F4160
void* sub_00000001452F4370(void*, void*, void*);   // 0x00000001452F4370

// 0x00000001452F3210
void sub_00000001452F3210(Object_1452F3210* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n38;
    Object_1452F3210_1 tLocal3;
    sub_00000001452F4370(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->n38;
    Object_1452F3210_2 tLocal5;
    if (sub_00000001452F1BE0(&tLocal3, sub_00000001452F40F0(pLocal4, &tLocal5)))
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return;
    }
    sub_0000000140348090(sub_00000001452F1E60(&((Object_1452F3210_3*)sub_00000001452F1E80(&tLocal3))->n08));
    void* pLocal6 = &pArg1->n38;
    Object_1452F3210_1 tLocal7;
    tLocal7 = tLocal3;
    Object_1452F3210_4 tLocal8;
    sub_00000001452F4160(pLocal6, &tLocal8, *(Object_1452F4160_Arg3*)(&tLocal7));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
