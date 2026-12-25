// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141733770;
struct Object_141733770_1;
struct Object_141733770_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_141733770
{
    char _unk0x00[0x10];
};

bool sub_0000000141036E80(void*, void*, void*);   // 0x0000000141036E80
void sub_0000000141733ED0(void*, void*);   // 0x0000000141733ED0
void* sub_000000014174B5B0(void*, void*);   // 0x000000014174B5B0
void* sub_0000000141791A60(void*);   // 0x0000000141791A60
void* sub_0000000141794680(void*);   // 0x0000000141794680
void* sub_0000000141796630(void*);   // 0x0000000141796630
void* sub_0000000141796A90(void*);   // 0x0000000141796A90

// 0x0000000141733770
void* sub_0000000141733770(Object_141733770_1* pArg1, void* pArg2)
{
    Object_141733770* pLocal1 = (Object_141733770*)sub_0000000141791A60(pArg1);
    Object_141733770* pLocal2 = (Object_141733770*)sub_0000000141794680(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_141733770* pLocal3 = pLocal1;
        sub_0000000141733ED0(&pLocal3, (void*)((long long)sub_000000014174B5B0(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_0000000141796A90(&pArg1->n18);
        void* pLocal5 = sub_0000000141796630(pLocal3);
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
