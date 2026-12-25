// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14086C2C0;
struct Object_14086C2C0_1;
struct Object_14086C2C0_2;
struct Object_14086C2C0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14086C2C0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14086C2C0
{
    Object_14086C2C0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_0000000145C9DC34[];   // 0x0000000145C9DC34
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140668F90(void*, void*);   // 0x0000000140668F90
void* sub_0000000140682810(void*, void*);   // 0x0000000140682810
void* sub_000000014086A160(void*, void*, void*);   // 0x000000014086A160
void* sub_000000014086D030(void*, void*, void*, void*);   // 0x000000014086D030
void* sub_000000014086E050(void*, void*, void*);   // 0x000000014086E050
void* sub_000000014086EE50(void*, void*);   // 0x000000014086EE50

// 0x000000014086C2C0
void* sub_000000014086C2C0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668F90(&nLocal2, sub_0000000140682810(pArg1, &nLocal1));
    Object_14086C2C0 tLocal3;
    sub_000000014086E050(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_14086C2C0_1* pLocal4 = (Object_14086C2C0_1*)sub_000000014086EE50(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)88, pLocal4);
        sub_000000014086A160(pLocal5, g_0000000145C9DC34, pArg2);
        sub_000000014086D030(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n48;
    }
    else
        return &tLocal3.p00->n48;
}
