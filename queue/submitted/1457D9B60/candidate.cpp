// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14580FB00_1;
struct Object_14580FB00_2;
struct sub_000000014033A950_Object;
struct Object_1457D9B60;
struct Object_1457D9B60_1;
struct Object_1457D9B60
{
    void* _unk0x00[2];
};
struct Object_1457D9B60_1
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014580FB00(Object_14580FB00_2*, Object_14580FB00_1*);   // 0x000000014580FB00

// 0x00000001457D9B60
void sub_00000001457D9B60(Object_1457D9B60_1* pArg1, void* pArg2)
{
    Object_1457D9B60 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nD8);
    sub_000000014580FB00((Object_14580FB00_2*)pArg1, (Object_14580FB00_1*)pArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
