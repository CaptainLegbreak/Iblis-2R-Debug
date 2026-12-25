// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DD310;
struct Object_1411DD310_1;
struct Object_1411DD310_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1411DD310
{
    char _unk0x00[0xD0];
};

bool sub_0000000141036E80(void*, void*, void*);   // 0x0000000141036E80
void sub_00000001411DFDB0(void*, void*);   // 0x00000001411DFDB0
void* sub_000000014122BE60(void*, void*);   // 0x000000014122BE60
void* sub_00000001413D7360(void*);   // 0x00000001413D7360
void* sub_00000001413E42B0(void*);   // 0x00000001413E42B0
void* sub_00000001413EBE80(void*);   // 0x00000001413EBE80
void* sub_00000001413ECE40(void*);   // 0x00000001413ECE40

// 0x00000001411DD310
void* sub_00000001411DD310(Object_1411DD310_1* pArg1, void* pArg2)
{
    Object_1411DD310* pLocal1 = (Object_1411DD310*)sub_00000001413D7360(pArg1);
    Object_1411DD310* pLocal2 = (Object_1411DD310*)sub_00000001413E42B0(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1411DD310* pLocal3 = pLocal1;
        sub_00000001411DFDB0(&pLocal3, (void*)((long long)sub_000000014122BE60(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_00000001413ECE40(&pArg1->n18);
        void* pLocal5 = sub_00000001413EBE80(pLocal3);
        if (sub_0000000141036E80(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
