// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14157DAA0_Arg3;
struct Object_14157F560;
struct Object_14157F560_1;
struct Object_14157F560_2;
struct Object_14157F560_3;
struct Object_14157F560_4;
struct sub_000000014033A950_Object;
struct Object_14157DAA0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14157F560_4
{
    void* _unk0x00[3];
};
struct Object_14157F560_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14157F560_2
{
    void* _unk0x00[3];
};
struct Object_14157F560_1
{
    void* _unk0x00[3];
};
struct Object_14157F560
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_0000000141576620(void*, void*);   // 0x0000000141576620
void* sub_0000000141576AE0(void*);   // 0x0000000141576AE0
void* sub_000000014157D690(void*, void*);   // 0x000000014157D690
void* sub_000000014157DAA0(void*, void*, Object_14157DAA0_Arg3);   // 0x000000014157DAA0
void* sub_000000014157DF50(void*, void*, void*);   // 0x000000014157DF50
void* sub_000000014157E170(void*, void*, void*);   // 0x000000014157E170

// 0x000000014157F560
bool sub_000000014157F560(Object_14157F560* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n10;
    Object_14157F560_1 tLocal3;
    sub_000000014157E170(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n10;
    Object_14157F560_2 tLocal5;
    if (sub_0000000141576620(&tLocal3, sub_000000014157D690(pLocal4, &tLocal5)))
    {
        bool bLocal6 = false;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return bLocal6;
    }
    void* pLocal7 = &pArg1->n30;
    void* pLocal8 = ((Object_14157F560_3*)sub_0000000141576AE0(&tLocal3))->p08;
    void* pLocal9;
    sub_000000014157DF50(pLocal7, &pLocal9, pLocal8);
    void* pLocal10 = &pArg1->n10;
    Object_14157F560_1 tLocal11;
    tLocal11 = tLocal3;
    Object_14157F560_4 tLocal12;
    sub_000000014157DAA0(pLocal10, &tLocal12, *(Object_14157DAA0_Arg3*)(&tLocal11));
    bool bLocal13 = true;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal13;
}
