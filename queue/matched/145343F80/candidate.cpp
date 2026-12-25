// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145344BA0_1;
struct Object_145343F80;
struct Object_145343F80_1;
struct Object_145343F80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145343F80_1
{
    int n00;                            // 0x00
};

void* sub_0000000145344BA0(Object_145344BA0_1*, void*, int);   // 0x0000000145344BA0

// 0x0000000145343F80
void* sub_0000000145343F80(Object_145343F80* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_145343F80_1* pLocal2 = (Object_145343F80_1*)sub_0000000145344BA0((Object_145344BA0_1*)pArg1, pLocal1, ((int (*)(void*))pArg1->p08)(pLocal1));
    return pLocal2->n00 < 0 ? 0 : pLocal2;
}
