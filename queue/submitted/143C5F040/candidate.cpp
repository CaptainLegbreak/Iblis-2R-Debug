// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C61270;
struct Object_143C5F040;
struct Object_143C5F040_1;
struct Object_143C5F040
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_143C5F040_1
{
    void* _unk0x00[4];
};

void* sub_0000000143C61270(Object_143C61270*, void*, void*);   // 0x0000000143C61270

// 0x0000000143C5F040
void sub_0000000143C5F040(void* pArg1, Object_143C5F040* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_143C5F040*)(&pArg2->nA0))
    {
        Object_143C5F040_1 tLocal1;
        sub_0000000143C61270((Object_143C61270*)pArg1, &tLocal1, pArg2);
    }
}
