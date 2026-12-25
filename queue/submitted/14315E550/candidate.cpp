// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315E550;
struct Object_14315E550_1;
struct Object_14315E550_1
{
    char _unk0x00[0x8];
};
struct Object_14315E550
{
    char _unk0x00[0x1A58];
    unsigned char n1A58;                    // 0x1A58
};

bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_0000000142B56E10(void*);   // 0x0000000142B56E10
void* sub_0000000142B58090(void*);   // 0x0000000142B58090
void* sub_0000000142D75F90(void*);   // 0x0000000142D75F90

// 0x000000014315E550
void* sub_000000014315E550(Object_14315E550* pArg1)
{
    long long nLocal1 = 0;
    void* pLocal2 = &pArg1->n1A58;
    Object_14315E550_1* pLocal3 = (Object_14315E550_1*)sub_0000000142B56E10(pLocal2);
    for (Object_14315E550_1* pLocal4 = (Object_14315E550_1*)sub_0000000142B58090(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14315E550_1* pLocal5 = pLocal3;
        if (sub_000000014106B240(pLocal5))
            nLocal1 += (long long)sub_0000000142D75F90(sub_000000014106B4B0(pLocal5));
    }
    return (void*)nLocal1;
}
