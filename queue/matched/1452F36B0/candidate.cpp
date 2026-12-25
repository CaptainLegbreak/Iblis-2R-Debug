// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F36B0;
struct Object_1452F36B0_1;
struct Object_1452F36B0_2;
struct sub_000000014033A950_Object;
struct Object_1452F36B0_2
{
    void* _unk0x00[2];
};
struct Object_1452F36B0_1
{
    void* _unk0x00[2];
};
struct Object_1452F36B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
bool sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void* sub_00000001419795A0(void*, void*);   // 0x00000001419795A0
void* sub_00000001452F0500(void*, void*);   // 0x00000001452F0500
void* sub_00000001452F09A0(void*, void*, void*);   // 0x00000001452F09A0
void sub_00000001452F1650(void*);   // 0x00000001452F1650
void* sub_00000001452F1B20(void*, void*);   // 0x00000001452F1B20
void* sub_00000001452F1C80(void*, void*);   // 0x00000001452F1C80
void* sub_00000001452F1E60(void*);   // 0x00000001452F1E60

// 0x00000001452F36B0
void* sub_00000001452F36B0(Object_1452F36B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    Object_1452F36B0_1 tLocal2;
    Object_1452F36B0_2 tLocal3;
    sub_00000001452F0500(&tLocal3, sub_00000001452F09A0(&tLocal2, &pArg2, &pArg3));
    void* pLocal4 = sub_00000001452F1E60(&tLocal3);
    void* pLocal5;
    void* pLocal6 = *(void**)sub_00000001419795A0(pLocal4, &pLocal5);
    void* pLocal7 = &pArg1->n38;
    sub_00000001452F1B20(sub_00000001452F1C80(pLocal7, &pLocal6), &tLocal3);
    void* pLocal8 = pLocal6;
    sub_00000001452F1650(&tLocal3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal8;
}
