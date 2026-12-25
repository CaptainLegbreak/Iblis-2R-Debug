// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055DB10;
struct Object_14055DB10_2;
struct Object_14055DB60;
struct Object_14055DB60_1;
struct Object_14055DB60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14055DB60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014055DB10(Object_14055DB10*, Object_14055DB10_2*);   // 0x000000014055DB10

// 0x000000014055DB60
void* sub_000000014055DB60(Object_14055DB60* pArg1, Object_14055DB60_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    sub_000000014055DB10((Object_14055DB10*)pArg1, (Object_14055DB10_2*)pArg2);
    return pArg1;
}
