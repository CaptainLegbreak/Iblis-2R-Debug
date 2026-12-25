// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F58210;
struct Object_140F58210_1;
struct Object_14199A3F0;
struct Object_14199A3F0_1;
struct Object_140F58210_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140F58210
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1*);   // 0x000000014199A3F0
    void* _unk0x00[4];
};

void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_0000000140F57A40(void*, unsigned char);   // 0x0000000140F57A40
void* sub_0000000140F684C0(void*, void*);   // 0x0000000140F684C0
void* sub_0000000140F6B7E0(void*);   // 0x0000000140F6B7E0
void* sub_0000000140F6BAF0(void*);   // 0x0000000140F6BAF0

// 0x0000000140F58210
void sub_0000000140F58210(Object_140F58210* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n98;
    void* pLocal2 = &((Object_140F58210_1*)sub_0000000140F684C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2))->n08;
    Object_14199A3F0_1** pLocal3 = (Object_14199A3F0_1**)sub_0000000140F6B7E0(pLocal2);
    for (Object_14199A3F0_1** pLocal4 = (Object_14199A3F0_1**)sub_0000000140F6BAF0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14199A3F0 tLocal5;
        (&tLocal5)->sub_000000014199A3F0(*pLocal3);
        sub_0000000140F57A40(&tLocal5, nArg3);
        sub_000000014041C7D0(&tLocal5);
    }
}
