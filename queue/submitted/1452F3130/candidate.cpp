// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F3130;
struct Object_1452F3130_1;
struct Object_1452F3130_2;
struct sub_000000014033A950_Object;
struct Object_1452F3130_2
{
    void* _unk0x00[3];
};
struct Object_1452F3130_1
{
    void* _unk0x00[3];
};
struct Object_1452F3130
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
bool sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
bool sub_00000001452F1C30(void*, void*);   // 0x00000001452F1C30
void* sub_00000001452F40F0(void*, void*);   // 0x00000001452F40F0
void* sub_00000001452F4370(void*, void*, void*);   // 0x00000001452F4370

// 0x00000001452F3130
bool sub_00000001452F3130(Object_1452F3130* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n38;
    Object_1452F3130_1 tLocal3;
    void* pLocal4 = sub_00000001452F4370(pLocal2, &tLocal3, &pArg2);
    void* pLocal5 = &pArg1->n38;
    Object_1452F3130_2 tLocal6;
    void* pLocal7 = sub_00000001452F40F0(pLocal5, &tLocal6);
    bool bLocal8 = sub_00000001452F1C30(pLocal4, pLocal7);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal8;
    return sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
