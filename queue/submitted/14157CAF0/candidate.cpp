// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14157CAF0;
struct Object_14157CAF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014157CC80(void*);   // 0x000000014157CC80
void sub_000000014157CD80(void*);   // 0x000000014157CD80

// 0x000000014157CAF0
void sub_000000014157CAF0(Object_14157CAF0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n08);
    sub_000000014157CC80(&pArg1->n10);
    sub_000000014157CD80(&pArg1->n30);
    sub_000000014033A950(&tLocal1);
}
