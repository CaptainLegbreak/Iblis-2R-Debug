// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14051C1B0;
struct Object_140516DB0;
struct Object_140516DB0_1;
struct Object_140516DB0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140516DB0_1
{
    void* _unk0x00[4];
};

void* sub_000000014051C1B0(Object_14051C1B0*, void*, void*);   // 0x000000014051C1B0

// 0x0000000140516DB0
void sub_0000000140516DB0(void* pArg1, Object_140516DB0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140516DB0*)(&pArg2->n08))
    {
        Object_140516DB0_1 tLocal1;
        sub_000000014051C1B0((Object_14051C1B0*)pArg1, &tLocal1, pArg2);
    }
}
