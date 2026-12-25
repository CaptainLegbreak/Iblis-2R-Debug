// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145792C90;
struct sub_000000014033A950_Object;
struct Object_145791780;
struct Object_145791780
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                  // 0x68
};
struct Interface_145791780
{
    virtual void vf0();
    virtual void* vf1();
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000145792340(void*, unsigned char, void*);   // 0x0000000145792340
void sub_0000000145792930(void*, void*);   // 0x0000000145792930
void sub_0000000145792C90(Object_145792C90*, void*);   // 0x0000000145792C90

// 0x0000000145791780
void sub_0000000145791780(Object_145791780* pArg1)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n68);
    void* pLocal2 = ((Interface_145791780*)pArg1)->vf1();
    if (pArg1->n10)
    {
        sub_0000000145792930(pArg1, pLocal2);
        sub_0000000145792C90((Object_145792C90*)pArg1, pLocal2);
    }
    sub_0000000145792340(pArg1, 0, pLocal2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
