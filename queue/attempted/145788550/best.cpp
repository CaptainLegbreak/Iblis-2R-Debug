// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457C3210_2;
struct sub_000000014033A950_Object;
struct Object_145788550;
struct Object_145788550_1;
struct Object_145788550
{
    char _unk0x00[0x660];
    unsigned char n660;                 // 0x660
    char _unk0x661[0x2F];
    unsigned char n690;                 // 0x690
};
struct Object_145788550_1
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001457C3210(Object_1457C3210_2*);   // 0x00000001457C3210

// 0x0000000145788550
void sub_0000000145788550(Object_145788550* pArg1)
{
    pArg1->n690 = 1;
    Object_145788550_1 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n660);
    sub_00000001457C3210((Object_1457C3210_2*)pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
