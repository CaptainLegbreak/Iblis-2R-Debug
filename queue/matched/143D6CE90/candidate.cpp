// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6CE90;
struct Object_143D6CE90_1;
struct Object_143D6CE90_2;
struct Object_143D6CE90_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143D6CE90_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143D6CE90
{
    Object_143D6CE90_2* p00;                // 0x00
    void* p08;                              // 0x08
};

extern char g_000000014862F58F[];   // 0x000000014862F58F
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0
void* sub_0000000143C73AB0(void*, void*);   // 0x0000000143C73AB0
void* sub_0000000143C839A0(void*, void*);   // 0x0000000143C839A0
void* sub_0000000143D587B0(void*, void*, void*);   // 0x0000000143D587B0
void* sub_0000000143D76CB0(void*, void*, void*, void*);   // 0x0000000143D76CB0
void* sub_0000000143D77850(void*, void*, void*);   // 0x0000000143D77850
void* sub_0000000143D78170(void*, void*);   // 0x0000000143D78170

// 0x0000000143D6CE90
void* sub_0000000143D6CE90(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000143C73AB0(&nLocal2, sub_0000000143C839A0(pArg1, &nLocal1));
    Object_143D6CE90 tLocal3;
    sub_0000000143D77850(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_143D6CE90_1* pLocal4 = (Object_143D6CE90_1*)sub_0000000143D78170(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)176, pLocal4);
        void* pLocal6 = sub_0000000140600BB0(pArg2);
        sub_0000000143D587B0(pLocal5, g_000000014862F58F, pLocal6);
        sub_0000000143D76CB0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n28;
    }
    else
        return &tLocal3.p00->n28;
}
