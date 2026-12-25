// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14355FCE0;
struct Object_1435E6220;
struct Object_1435E6220_1;
struct Object_1435E6220
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_1435E6220_1
{
    long long _unk0x00[16];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014355FCE0(Object_14355FCE0*);   // 0x000000014355FCE0
void sub_0000000143560F60(void*, int);   // 0x0000000143560F60
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001435E6220
void* sub_00000001435E6220(Object_1435E6220* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
    {
        sub_0000000143560F60(pArg1, pArg1->n10 + 1);
    }
    void* pLocal1 = sub_0000000140335550((void*)128, (Object_1435E6220_1*)pArg1->p08 + pArg1->n10);
    void* pLocal2 = sub_000000014355FCE0((Object_14355FCE0*)pLocal1);
    ++pArg1->n10;
    return pLocal2;
}
