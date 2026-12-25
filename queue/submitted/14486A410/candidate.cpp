// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14486A410;
struct Object_14486A410_1;
struct Object_14486A410_2;
struct Object_14486A410_3;
struct Object_14486A410
{
    void* _unk0x00[5];
};
struct Object_14486A410_1
{
    long long _unk0x00[5];
};
struct Object_14486A410_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x37];
    void* p60;                          // 0x60
};
struct Object_14486A410_3
{
    unsigned char n00;                  // 0x00
};

void sub_0000000144864570(void*, void*);   // 0x0000000144864570
void* sub_00000001448678C0(void*);   // 0x00000001448678C0
void* sub_0000000144867C30(void*, void*);   // 0x0000000144867C30
void sub_0000000144869970(void*);   // 0x0000000144869970
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144CEDE00(int, void*, void*, void*);   // 0x0000000144CEDE00

// 0x000000014486A410
void sub_000000014486A410(Object_14486A410_2* pArg1)
{
    Object_14486A410 tLocal2;
    void* pLocal1 = &tLocal2;
    Object_14486A410_1 tLocal3;
    sub_0000000144864570(&tLocal3, sub_0000000144867C30(pLocal1, sub_00000001448678C0(&pArg1->n00)));
    sub_0000000144CEDE00(sub_0000000144A13080(pArg1->p60), &((Object_14486A410_3*)(&pArg1->n28))->n00, &tLocal3, 0);
    sub_0000000144869970(&tLocal3);
}
