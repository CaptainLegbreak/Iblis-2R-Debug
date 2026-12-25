// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1416812D0;
struct Object_1416812D0_1;
struct Object_1416812D0
{
    void* _unk0x00[2];
};
struct Object_1416812D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000141683C00(void*);   // 0x0000000141683C00

// 0x00000001416812D0
void sub_00000001416812D0(Object_1416812D0_1* pArg1)
{
    Object_1416812D0 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n00);
    sub_0000000141683C00(&pArg1->n08);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
