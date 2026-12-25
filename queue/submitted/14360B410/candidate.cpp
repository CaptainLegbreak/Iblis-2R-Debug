// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14360C730;
struct Object_14360C730_1;
struct Object_14360B410;
struct Object_14360B410_1;
struct Object_14360B410_2;
struct Object_14360B410_3;
struct Object_14360B410
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14360B410_1
{
    Object_14360B410* p00;              // 0x00
};
struct Object_14360B410_2
{
    unsigned int n00;                   // 0x00
};
struct Object_14360B410_3
{
    int n00;                            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014360C730(Object_14360C730*, Object_14360C730_1*, unsigned int, int);   // 0x000000014360C730

// 0x000000014360B410
void* sub_000000014360B410(Object_14360B410_1* pArg1, void* pArg2, Object_14360B410_2* pArg3, Object_14360B410_3* pArg4)
{
    void* pLocal1 = pArg1->p00->p08;
    void* pLocal2 = ((void* (*)(void*, int, int))pLocal1)(pArg1, 56, 8);
    void* pLocal3 = sub_0000000140335550((void*)56, pLocal2);
    return sub_000000014360C730((Object_14360C730*)pLocal3, (Object_14360C730_1*)pArg2, pArg3->n00, pArg4->n00);
}
