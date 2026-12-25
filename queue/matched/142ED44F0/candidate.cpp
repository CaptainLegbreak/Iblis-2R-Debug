// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142ED44F0;
struct Object_142ED44F0_1;
struct Object_142ED44F0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_142ED44F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143776590(void*, char);   // 0x0000000143776590

// 0x0000000142ED44F0
void* sub_0000000142ED44F0(Object_142ED44F0* pArg1)
{
    Object_142ED44F0_1* pLocal1 = (Object_142ED44F0_1*)sub_0000000143776590(sub_000000014033DC20(&pArg1->n58), 47);
    if (pLocal1)
    {
        return &pLocal1->n01;
    }
    return sub_000000014033DC20(&pArg1->n58);
}
