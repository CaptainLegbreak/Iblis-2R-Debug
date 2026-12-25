// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_143E33A00;
struct Object_143E33A00_1;
struct Object_143E33A00
{
    void* _unk0x00[2];
};
struct Object_143E33A00_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3E67];
    unsigned char n3ED0;                // 0x3ED0
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E70C50(void*);   // 0x0000000143E70C50

// 0x0000000143E33A00
void sub_0000000143E33A00(Object_143E33A00_1* pArg1)
{
    Object_143E33A00 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n3ED0);
    sub_0000000143E70C50(&pArg1->n68);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
