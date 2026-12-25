// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_14516F430;
struct Object_14516F430_1;
struct Object_14516F430
{
    void* _unk0x00[2];
};
struct Object_14516F430_1
{
    char _unk0x00[0x2B1];
    unsigned char n2B1;                 // 0x2B1
    char _unk0x2B2[0x6];
    unsigned char n2B8;                 // 0x2B8
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950

// 0x000000014516F430
void sub_000000014516F430(Object_14516F430_1* pArg1, unsigned char nArg2)
{
    Object_14516F430 tLocal1;
    Lock_143E5C680(&tLocal1, &pArg1->n2B8);
    pArg1->n2B1 = nArg2;
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
