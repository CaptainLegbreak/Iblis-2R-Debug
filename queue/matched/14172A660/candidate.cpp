// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14172A660;
struct Object_14172A660
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

void* sub_0000000141731930(void*);   // 0x0000000141731930
void sub_000000014174AEE0(void*, void*);   // 0x000000014174AEE0

// 0x000000014172A660
void sub_000000014172A660(Object_14172A660* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14172A660*)(&pArg1->n118))
    {
        sub_000000014174AEE0(pArg3, sub_0000000141731930(pArg1));
    }
}
