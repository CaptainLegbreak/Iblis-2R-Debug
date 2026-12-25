// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457918E0;
struct Object_1457918E0_1;
struct Object_1457918E0
{
    void* _unk0x00[2];
};
struct Object_1457918E0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                  // 0x90
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000145796B70(void*);   // 0x0000000145796B70
void sub_0000000145796C90(void*);   // 0x0000000145796C90

// 0x00000001457918E0
void sub_00000001457918E0(Object_1457918E0_1* pArg1)
{
    Object_1457918E0 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n68);
    sub_0000000145796C90(&pArg1->n70);
    sub_0000000145796B70(&pArg1->n90);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
