// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1452EFE20;
struct Object_1452EFE20_1;
struct Object_1452EFE20
{
    void* _unk0x00[2];
};
struct Object_1452EFE20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001452EF080(void*, void*);   // 0x00000001452EF080
void* sub_00000001452F0680(void*);   // 0x00000001452F0680

// 0x00000001452EFE20
void sub_00000001452EFE20(Object_1452EFE20_1* pArg1, void* pArg2)
{
    Object_1452EFE20 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n08);
    sub_00000001452EF080(&pArg1->n10, sub_00000001452F0680(&pArg2));
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
