// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F373D0;
struct Object_142F373D0_1;
struct Object_142F373D0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142F373D0
{
    char _unk0x00[0x8];
};

void* sub_0000000141032F00(void*, void*);   // 0x0000000141032F00
void sub_0000000142F37770(void*, void*);   // 0x0000000142F37770
bool sub_0000000142F47710(void*, void*, void*);   // 0x0000000142F47710
void* sub_0000000142F519F0(void*);   // 0x0000000142F519F0
void* sub_0000000142F55DD0(void*);   // 0x0000000142F55DD0
void* sub_0000000142F56190(void*);   // 0x0000000142F56190
void* sub_0000000142F56B90(void*);   // 0x0000000142F56B90

// 0x0000000142F373D0
void* sub_0000000142F373D0(Object_142F373D0_1* pArg1, void* pArg2)
{
    Object_142F373D0* pLocal1 = (Object_142F373D0*)sub_0000000142F519F0(pArg1);
    Object_142F373D0* pLocal2 = (Object_142F373D0*)sub_0000000142F55DD0(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_142F373D0* pLocal3 = pLocal1;
        sub_0000000142F37770(&pLocal3, (void*)((long long)sub_0000000141032F00(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_0000000142F56B90(&pArg1->n18);
        void* pLocal5 = sub_0000000142F56190(pLocal3);
        if (sub_0000000142F47710(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
