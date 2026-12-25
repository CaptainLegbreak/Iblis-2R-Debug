// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199A3F0;
struct Object_14199A3F0_1;
struct Object_144009A60;
struct Object_144009A60_1;
struct Object_144009A60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144009A60
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1*);   // 0x000000014199A3F0
    void* _unk0x00[3];
};

void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000140F684C0(void*, void*);   // 0x0000000140F684C0
void* sub_0000000140F6B7E0(void*);   // 0x0000000140F6B7E0
void* sub_0000000140F6BAF0(void*);   // 0x0000000140F6BAF0
bool sub_00000001440092E0(void*, void*);   // 0x00000001440092E0

// 0x0000000144009A60
bool sub_0000000144009A60(Object_144009A60* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n98;
    void* pLocal2 = &((Object_144009A60_1*)sub_0000000140F684C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2))->n08;
    Object_14199A3F0_1** pLocal3 = (Object_14199A3F0_1**)sub_0000000140F6B7E0(pLocal2);
    for (Object_14199A3F0_1** pLocal4 = (Object_14199A3F0_1**)sub_0000000140F6BAF0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14199A3F0 tLocal5;
        (&tLocal5)->sub_000000014199A3F0(*pLocal3);
        if (sub_00000001440092E0(&tLocal5, pArg3))
        {
            bool bLocal6 = true;
            sub_000000014041C7D0(&tLocal5);
            return bLocal6;
        }
        sub_000000014041C7D0(&tLocal5);
    }
    return false;
}
