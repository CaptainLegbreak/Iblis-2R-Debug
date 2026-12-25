// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1452EFDB0;
struct Object_1452EFDB0_1;
struct Object_1452EFDB0_2;
struct Object_1452EFDB0
{
    void* _unk0x00[2];
};
struct Object_1452EFDB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_1452EFDB0_2
{
    void* p00;                          // 0x00
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001452F0660(void*);   // 0x00000001452F0660
void sub_00000001452F1AB0(void*, void*);   // 0x00000001452F1AB0

// 0x00000001452EFDB0
void sub_00000001452EFDB0(Object_1452EFDB0_1* pArg1, void* pArg2)
{
    Object_1452EFDB0 tLocal1;
    Lock_143E5C680(&tLocal1, &pArg1->n08);
    sub_00000001452F1AB0(&pArg1->n10, ((Object_1452EFDB0_2*)sub_00000001452F0660(&pArg2))->p00);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
