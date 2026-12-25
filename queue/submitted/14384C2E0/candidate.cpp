// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14088A570;
struct Object_14384C2E0;
struct Object_14384C2E0_1;
struct Object_14384C2E0
{
    unsigned char n00;                  // 0x00
};
struct Object_14384C2E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned long long n18;             // 0x18
};

void* sub_0000000140888870(void*);   // 0x0000000140888870
void* sub_00000001408888A0(void*);   // 0x00000001408888A0
void* sub_00000001408895E0(void*);   // 0x00000001408895E0
void* sub_000000014088A570(Object_14088A570*, void*, unsigned long long);   // 0x000000014088A570
void sub_0000000143845770(void*, void*);   // 0x0000000143845770

// 0x000000014384C2E0
void* sub_000000014384C2E0(void* pArg1, Object_14384C2E0_1* pArg2, unsigned char nArg3)
{
    sub_0000000143845770(sub_0000000140888870(pArg1), &((Object_14384C2E0*)sub_00000001408888A0(pArg2))->n00);
    return sub_000000014088A570((Object_14088A570*)pArg1, sub_00000001408895E0(&pArg2->n00), pArg2->n18);
}
