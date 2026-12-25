// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376CE20;
struct Object_14376CE20
{
    char _unk0x00[0x38];
};

void sub_000000014337E900(void*);   // 0x000000014337E900
void sub_000000014376D430(void*, void*, void*);   // 0x000000014376D430
void* sub_000000014376D730(void*, void*);   // 0x000000014376D730
void* sub_000000014376D780(void*);   // 0x000000014376D780

// 0x000000014376CE20
void* sub_000000014376CE20(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14376CE20 tLocal1;
    sub_000000014376D780(&tLocal1);
    void* pLocal2 = pArg3;
    sub_000000014376D430(&tLocal1, pArg2, pLocal2);
    pLocal2 = nullptr;
    sub_000000014376D730(pArg1, &tLocal1);
    sub_000000014337E900(&tLocal1);
    return pArg1;
}
