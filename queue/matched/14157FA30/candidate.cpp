// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_14157FA30;
struct Object_14157FA30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014157FA90(void*);   // 0x000000014157FA90

// 0x000000014157FA30
void* sub_000000014157FA30(Object_14157FA30* pArg1)
{
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->n08);
    void* pLocal1 = sub_000000014157FA90(&pArg1->n10);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return pLocal1;
}
