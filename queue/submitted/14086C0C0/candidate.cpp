// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14086C0C0;
struct Object_14086C0C0_1;
struct Object_14086C0C0_2;
struct Object_14086C0C0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14086C0C0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14086C0C0
{
    Object_14086C0C0_2* p00;                // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000145C9DC34[];   // 0x0000000145C9DC34
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void* sub_0000000140668EE0(void*, void*);   // 0x0000000140668EE0
void* sub_0000000140682720(void*, void*);   // 0x0000000140682720
void* sub_000000014086A1E0(void*, void*, void*);   // 0x000000014086A1E0
void* sub_000000014086CD70(void*, void*, void*, void*);   // 0x000000014086CD70
void* sub_000000014086DBB0(void*, void*, void*);   // 0x000000014086DBB0
void* sub_000000014086ED90(void*, void*);   // 0x000000014086ED90

// 0x000000014086C0C0
void* sub_000000014086C0C0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668EE0(&nLocal2, sub_0000000140682720(pArg1, &nLocal1));
    Object_14086C0C0 tLocal3;
    sub_000000014086DBB0(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_14086C0C0_1* pLocal4 = (Object_14086C0C0_1*)sub_000000014086ED90(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)80, pLocal4);
        void* pLocal6 = sub_0000000140381E10(pArg2);
        sub_000000014086A1E0(pLocal5, g_0000000145C9DC34, pLocal6);
        sub_000000014086CD70(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n28;
    }
    else
        return &tLocal3.p00->n28;
}
