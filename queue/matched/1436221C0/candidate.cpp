// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143622410;
struct Object_1436221C0;
struct Object_1436221C0_1;
struct Object_1436221C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_1436221C0_1
{
    int _unk0x00[65];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014361F810(void*);   // 0x000000014361F810
void sub_0000000143622410(Object_143622410*, unsigned int);   // 0x0000000143622410

// 0x00000001436221C0
void* sub_00000001436221C0(Object_1436221C0* pArg1, unsigned char nArg2)
{
    if (pArg1->n10 == pArg1->n14)
    {
        sub_0000000143622410((Object_143622410*)pArg1, pArg1->n10 + 1);
    }
    void* pLocal2 = sub_0000000140335550((void*)260, (Object_1436221C0_1*)pArg1->p08 + pArg1->n10);
    void* pLocal1 = sub_000000014361F810(pLocal2);
    ++pArg1->n10;
    return pLocal1;
}
