// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_14324ADE0 Object_14324ADE0;
typedef struct Object_14324ADE0_1 Object_14324ADE0_1;
struct Object_14324ADE0_1
{
    char _unk0x00[0x38];
    Object_14324ADE0* p38;                  // 0x38
};
struct Object_14324ADE0
{
    char _unk0x00[0x5C];
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x2DB];
    int* p338;                              // 0x338
};

// 0x000000014324ADE0
void sub_000000014324ADE0(Object_14324ADE0_1* pArg1, int nArg2)
{
    Object_14324ADE0* pLocal1 = pArg1->p38;
    do
    {
    } while (0);
    if (!pLocal1->n5C)
        *pLocal1->p338 = (short)(unsigned short)((unsigned int)(nArg2 + 0x8000) >> 16);
}
