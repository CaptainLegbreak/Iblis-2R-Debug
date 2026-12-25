// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140347C40;
struct sub_000000014033A950_Object;
struct Object_1452AD6E0;
struct Object_1452AD6E0_1;
struct Object_1452AD6E0
{
    void* _unk0x00[2];
};
struct Object_1452AD6E0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140344470(void*, void*, void*, void*);   // 0x0000000140344470
void* sub_0000000140347C40(Object_140347C40*);   // 0x0000000140347C40
void* sub_0000000140C61180(void*);   // 0x0000000140C61180
void* sub_0000000140C613F0(void*);   // 0x0000000140C613F0

// 0x00000001452AD6E0
void sub_00000001452AD6E0(Object_1452AD6E0_1* pArg1, void* pArg2)
{
    Object_1452AD6E0 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n60);
    void* pLocal2 = &pArg1->n30;
    void* pLocal3 = sub_0000000140C613F0(pArg2);
    void* pLocal4 = sub_0000000140C61180(pArg2);
    void* pLocal5 = sub_0000000140347C40((Object_140347C40*)(&pArg1->n30));
    sub_0000000140344470(pLocal2, pLocal5, pLocal4, pLocal3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
