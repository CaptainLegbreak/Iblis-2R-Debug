// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14086C1C0;
struct Object_14086C1C0_1;
struct Object_14086C1C0_2;
struct Object_14086C1C0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14086C1C0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14086C1C0
{
    Object_14086C1C0_2* p00;                // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000145C9DC34[];   // 0x0000000145C9DC34
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140668F70(void*, void*);   // 0x0000000140668F70
void* sub_00000001406827E0(void*, void*);   // 0x00000001406827E0
void* sub_000000014086A260(void*, void*, void*);   // 0x000000014086A260
void* sub_000000014086CED0(void*, void*, void*, void*);   // 0x000000014086CED0
void* sub_000000014086DE00(void*, void*, void*);   // 0x000000014086DE00
void* sub_000000014086EDF0(void*, void*);   // 0x000000014086EDF0

// 0x000000014086C1C0
void* sub_000000014086C1C0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668F70(&nLocal2, sub_00000001406827E0(pArg1, &nLocal1));
    Object_14086C1C0 tLocal3;
    sub_000000014086DE00(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_14086C1C0_1* pLocal4 = (Object_14086C1C0_1*)sub_000000014086EDF0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)112, pLocal4);
        void* pLocal6 = sub_00000001403352C0(pArg2);
        sub_000000014086A260(pLocal5, g_0000000145C9DC34, pLocal6);
        sub_000000014086CED0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n48;
    }
    else
        return &tLocal3.p00->n48;
}
