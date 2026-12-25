// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451FA1F0;
struct Object_1451FA1F0_1;
struct Object_1451FA1F0_2;
struct Object_1451FA1F0_2
{
    char _unk0x00[0x38];
};
struct Object_1451FA1F0_1
{
    char _unk0x00[0x38];
};
struct Object_1451FA1F0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_000000014376D730(void*, void*);   // 0x000000014376D730
void* sub_00000001451FC420(void*, void*);   // 0x00000001451FC420
void* sub_00000001451FF740(void*, short, void*);   // 0x00000001451FF740
void* sub_00000001451FF8C0(void*, void*, void*, void*);   // 0x00000001451FF8C0

// 0x00000001451FA1F0
void* sub_00000001451FA1F0(void* pArg1, void* pArg2)
{
    Object_1451FA1F0* pLocal1 = (Object_1451FA1F0*)sub_00000001451FF740(pArg2, 92, (void*)-1);
    if (pLocal1 != (Object_1451FA1F0*)-1)
    {
        Object_1451FA1F0_1 tLocal2;
        void* pLocal3 = sub_00000001451FF8C0(pArg2, &tLocal2, &pLocal1->n01, (void*)-1);
        sub_00000001451FC420(pArg2, pLocal3);
        sub_000000014337E900(&tLocal2);
    }
    pLocal1 = (Object_1451FA1F0*)sub_00000001451FF740(pArg2, 46, (void*)-1);
    if (pLocal1 != (Object_1451FA1F0*)-1)
    {
        Object_1451FA1F0_2 tLocal4;
        void* pLocal5 = sub_00000001451FF8C0(pArg2, &tLocal4, nullptr, pLocal1);
        sub_00000001451FC420(pArg2, pLocal5);
        sub_000000014337E900(&tLocal4);
    }
    sub_000000014376D730(pArg1, pArg2);
    sub_000000014337E900(pArg2);
    return pArg1;
}
