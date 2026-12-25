// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144B580;
struct Object_14144B580_1;
struct Object_14144B580_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x83];
};
struct Object_14144B580
{
    char _unk0x00[0x268];
    unsigned char n268;                     // 0x268
};

void sub_000000014144E850(void*, void*);   // 0x000000014144E850
void* sub_0000000141450940(void*);   // 0x0000000141450940
void* sub_0000000141450C90(void*);   // 0x0000000141450C90

// 0x000000014144B580
void sub_000000014144B580(Object_14144B580* pArg1, void* pArg2)
{
    sub_000000014144E850(pArg2, &pArg1->n268);
    Object_14144B580* pLocal1 = pArg1;
    Object_14144B580_1* pLocal2 = (Object_14144B580_1*)sub_0000000141450940(pLocal1);
    for (Object_14144B580_1* pLocal3 = (Object_14144B580_1*)sub_0000000141450C90(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14144B580_1* pLocal4 = pLocal2;
        sub_000000014144E850(pArg2, &pLocal4->n10);
    }
}
