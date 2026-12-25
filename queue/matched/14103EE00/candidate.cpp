// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BiomeSystem;
struct Object_14103EE00;
struct Object_14103EE00_1;
struct Object_14107A030_1;
struct Object_14103EE00_1
{
    char _unk0x00[0xC0];
};
struct Object_14103EE00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
};
struct BiomeSystem
{
    void BeginPreload();   // 0x0000000142D05210
};

extern char g_000000014AA47EB0[];   // 0x000000014AA47EB0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
float sub_0000000141067CF0(void*);   // 0x0000000141067CF0
void* sub_00000001410784C0(void*);   // 0x00000001410784C0
void* sub_000000014107A030(Object_14107A030_1*);   // 0x000000014107A030
void sub_000000014107C760(void*, void*);   // 0x000000014107C760

// 0x000000014103EE00
unsigned char sub_000000014103EE00(BiomeSystem* pArg1)
{
    pArg1->BeginPreload();
    Object_14107A030_1* pLocal1 = (Object_14107A030_1*)g_000000014AA47EB0;
    Object_14103EE00* pLocal2 = (Object_14103EE00*)sub_00000001410784C0(pLocal1);
    for (Object_14103EE00* pLocal3 = (Object_14103EE00*)sub_000000014107A030(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14103EE00* pLocal4;
        if ((pLocal4 = pLocal2, sub_00000001403BD260(&pLocal4->n00, pArg1)))
            return 1;
    }
    Object_14103EE00_1 tLocal5;
    unsigned char nLocal6;
    sub_0000000140354F20(&tLocal5, pArg1, sub_0000000140335370(&nLocal6));
    sub_000000014107C760(g_000000014AA47EB0, &tLocal5);
    sub_0000000141067CF0(&tLocal5);
    return 1;
}
