// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D98B20;
struct Object_140D97480;
struct Object_140D97480_1;
struct Object_140D97480
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140D97480_1
{
    void* _unk0x00[4];
};

void* sub_0000000140D98B20(Object_140D98B20*, void*, void*);   // 0x0000000140D98B20

// 0x0000000140D97480
void sub_0000000140D97480(void* pArg1, Object_140D97480* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140D97480*)(&pArg2->n10))
    {
        Object_140D97480_1 tLocal1;
        sub_0000000140D98B20((Object_140D98B20*)pArg1, &tLocal1, pArg2);
    }
}
