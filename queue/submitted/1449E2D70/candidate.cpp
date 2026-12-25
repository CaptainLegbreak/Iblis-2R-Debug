// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449E2D70;
struct Object_1449E2D70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001449DFBA0(void*, void*);   // 0x00000001449DFBA0
void* sub_00000001449FA9E0(void*);   // 0x00000001449FA9E0

// 0x00000001449E2D70
void sub_00000001449E2D70(Object_1449E2D70* pArg1, void* pArg2)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n08);
    sub_00000001449DFBA0(pArg2, sub_00000001449FA9E0(&pArg1->n00));
    sub_000000014033A950(&tLocal1);
}
