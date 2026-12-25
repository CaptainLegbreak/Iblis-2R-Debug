// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14365B260;
struct Object_14365B260_1;
struct Object_14365C1C0;
struct Object_14365C1C0_1;
struct Object_14365C1C0_2;
struct Object_14365C1C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14365C1C0_1
{
    Object_14365C1C0* p00;              // 0x00
};
struct Object_14365C1C0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014365B260(Object_14365B260*, void*, Object_14365B260_1*, unsigned char);   // 0x000000014365B260

// 0x000000014365C1C0
void* sub_000000014365C1C0(Object_14365C1C0_1* pArg1, void* pArg2, void* pArg3, Object_14365C1C0_2* pArg4)
{
    void* pLocal1 = pArg1->p00->p08;
    void* pLocal2 = ((void* (*)(void*, int, int))pLocal1)(pArg1, 80, 8);
    void* pLocal3 = sub_0000000140335550((void*)80, pLocal2);
    return sub_000000014365B260((Object_14365B260*)pLocal3, pArg2, (Object_14365B260_1*)pArg3, pArg4->n00);
}
