// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055DA90;
struct Object_14055DA90_1;
struct Object_14055ABC0;
struct Object_14055ABC0_1;
struct Object_14055ABC0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14055ABC0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014055DA90(Object_14055DA90*, Object_14055DA90_1*);   // 0x000000014055DA90

// 0x000000014055ABC0
void* sub_000000014055ABC0(Object_14055ABC0_1* pArg1, void* pArg2, Object_14055ABC0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14055ABC0*)(&pArg3->n10), pArg1 = (Object_14055ABC0_1*)(&pArg1->n10))
    {
        sub_000000014055DA90((Object_14055DA90*)pArg3, (Object_14055DA90_1*)pArg1);
    }
    return pArg3;
}
