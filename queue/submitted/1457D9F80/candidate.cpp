// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457D9F80;
struct Object_1457D9F80_1;
struct Object_1457D9F80
{
    void* _unk0x00[2];
};
struct Object_1457D9F80_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001457D9D40(void*, double);   // 0x00000001457D9D40

// 0x00000001457D9F80
void sub_00000001457D9F80(Object_1457D9F80_1* pArg1, double fArg2)
{
    Object_1457D9F80 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nA8);
    sub_00000001457D9D40(pArg1, fArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
