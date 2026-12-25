// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457D9AA0;
struct sub_000000014033A950_Object;
struct Object_1457D9CE0;
struct Object_1457D9CE0_1;
struct Object_1457D9CE0
{
    void* _unk0x00[2];
};
struct Object_1457D9CE0_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001457D9AA0(Object_1457D9AA0*, void*);   // 0x00000001457D9AA0

// 0x00000001457D9CE0
void sub_00000001457D9CE0(Object_1457D9CE0_1* pArg1, void* pArg2)
{
    Object_1457D9CE0 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nA8);
    sub_00000001457D9AA0((Object_1457D9AA0*)pArg1, pArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
