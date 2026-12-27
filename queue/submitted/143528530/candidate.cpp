// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435279E0;
struct Object_143528530;
struct Object_143528530_1;
struct Object_143528530
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_143528530_1
{
    int n00;                            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001435279E0(Object_1435279E0*, unsigned int);   // 0x00000001435279E0

// 0x0000000143528530
void sub_0000000143528530(Object_143528530* pArg1, unsigned int count, void* data)
{
    sub_00000001435279E0((Object_1435279E0*)pArg1, count);
    unsigned int index = 0;
    for (; index < count; ++index)
    {
        Object_143528530_1* pLocal2 = (Object_143528530_1*)sub_0000000140335550((void*)4, (int*)pArg1->p08 + index);
        pLocal2->n00 = ((int*)data)[index];
    }
    pArg1->n00 = count;
}
