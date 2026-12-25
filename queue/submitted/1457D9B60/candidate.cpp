// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D9B60;
struct Object_1457D9B60
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014580FB00(void*, void*);   // 0x000000014580FB00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457D9B60
void sub_00000001457D9B60(Object_1457D9B60* pArg1, void* pArg2)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nD8);
    sub_000000014580FB00(pArg1, pArg2);
    sub_000000014033A950(&tLocal1);
}
