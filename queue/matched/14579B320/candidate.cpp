// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14579B320;
struct Object_14579B320_1;
struct Object_14579B320_2;
struct Object_14579C220_2;
struct Object_14579B320_2
{
    char _unk0x00[0x38];
};
struct Object_14579B320_1
{
    char _unk0x00[0x38];
};
struct Object_14579B320
{
    char _unk0x00[0x38];
};

void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_000000014376D730(void*, void*);   // 0x000000014376D730
void* MoveFrom(void*, void*);   // 0x0000000144B3E9D0
void* sub_00000001451FC420(void*, void*);   // 0x00000001451FC420
void sub_000000014579BD40(void*);   // 0x000000014579BD40
void* sub_000000014579C220(Object_14579C220_2*, void*, void*, void*);   // 0x000000014579C220

// 0x000000014579B320
void* sub_000000014579B320(void* pArg1, Object_14579B320_1* pArg2, Object_14579B320_1* pArg3, void* pArg4, void* pArg5)
{
    Object_14579B320 tLocal1;
    MoveFrom(&tLocal1, pArg4);
    for (; pArg2 != pArg3; ++pArg2)
    {
        Object_14579B320_2 tLocal2;
        sub_00000001451FC420(&tLocal1, sub_000000014579C220((Object_14579C220_2*)pArg5, &tLocal2, &tLocal1, pArg2));
        sub_000000014337E900(&tLocal2);
    }
    sub_000000014376D730(pArg1, &tLocal1);
    sub_000000014337E900(&tLocal1);
    sub_000000014337E900(pArg4);
    sub_000000014579BD40(pArg5);
    return pArg1;
}
