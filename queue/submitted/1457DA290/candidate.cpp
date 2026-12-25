// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457DA290;
struct Object_1457DA290_1;
struct Object_1457DA290
{
    void* _unk0x00[2];
};
struct Object_1457DA290_1
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014580FA80(void*);   // 0x000000014580FA80

// 0x00000001457DA290
void sub_00000001457DA290(Object_1457DA290_1* pArg1)
{
    Object_1457DA290 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nD8);
    sub_000000014580FA80(pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
