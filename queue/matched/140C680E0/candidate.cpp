// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C680E0;
struct Object_140C680E0_1;
struct Object_140C680E0
{
    void* _unk0x00[2];
};
struct Object_140C680E0_1
{
    void* p00;                          // 0x00
};

void sub_0000000140C727F0(void*, void*, void*, void*);   // 0x0000000140C727F0
void* sub_0000000140C72CD0(void*, void*);   // 0x0000000140C72CD0

// 0x0000000140C680E0
void sub_0000000140C680E0(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal2;
    void* pLocal1;
    sub_0000000140C727F0(&pLocal1, pArg2, &((Object_140C680E0*)pArg2)[nArg3], ((Object_140C680E0_1*)sub_0000000140C72CD0(&pLocal2, pArg1))->p00);
}
