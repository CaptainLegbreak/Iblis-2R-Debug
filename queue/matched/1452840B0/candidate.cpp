// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452840B0;
struct Object_1452840B0_1;
struct Object_1452840B0_2;
struct Object_1452840B0_3;
struct Object_1452840B0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1452840B0_2
{
    char _unk0x00[0x10];
};
struct Object_1452840B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1452840B0
{
    char _unk0x00[0x38];
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0
void* sub_000000014515F140(void*, void*);   // 0x000000014515F140
void sub_0000000145281D10(void*);   // 0x0000000145281D10
void* sub_0000000145286D20(void*);   // 0x0000000145286D20
void* sub_00000001452899B0(void*);   // 0x00000001452899B0

// 0x00000001452840B0
int sub_00000001452840B0(Object_1452840B0_1* pArg1)
{
    Object_1452840B0 tLocal1;
    void* pLocal2 = sub_000000014515E7B0(&tLocal1, sub_0000000145286D20(&pArg1->n08));
    Object_1452840B0_2 tLocal3;
    sub_000000014515F140(pLocal2, &tLocal3);
    sub_0000000145157E50(&tLocal1);
    Object_1452840B0_3* pLocal4 = (Object_1452840B0_3*)sub_00000001452899B0(&tLocal3);
    int nLocal5 = pLocal4->n04;
    sub_0000000145281D10(&tLocal3);
    return nLocal5;
}
