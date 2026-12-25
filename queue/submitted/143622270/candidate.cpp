// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436225E0;
struct Object_143622270;
struct Object_143622270_1;
struct Object_143622270
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_143622270_1
{
    void* _unk0x00[4];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001436225E0(Object_1436225E0*, unsigned int);   // 0x00000001436225E0

// 0x0000000143622270
void* sub_0000000143622270(Object_143622270* pArg1, unsigned char nArg2)
{
    if (pArg1->n10 == pArg1->n14)
    {
        sub_00000001436225E0((Object_1436225E0*)pArg1, pArg1->n10 + 1);
    }
    void* pLocal2 = sub_0000000140335550((void*)32, (Object_143622270_1*)pArg1->p08 + pArg1->n10);
    void* pLocal1 = pLocal2;
    ++pArg1->n10;
    return pLocal1;
}
