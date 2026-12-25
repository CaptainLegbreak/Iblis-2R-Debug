// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113B8C0;
struct Object_14113B8C0_1;
struct Object_14113B8C0_2;
struct Object_14113B8C0_3;
struct Object_14113B8C0_4;
struct Object_14113B8C0_4
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_14113B8C0_3
{
    void* _unk0x00[3];
};
struct Object_14113B8C0_2
{
    void* _unk0x00[3];
};
struct Object_14113B8C0_1
{
    char _unk0x00[0x17B0];
    unsigned char n17B0;                    // 0x17B0
};
struct Object_14113B8C0
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};

extern unsigned char g_0000000145E17B9F;   // 0x0000000145E17B9F
void* sub_0000000140600F40(void*, void*);   // 0x0000000140600F40
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
bool sub_00000001412D3100(void*, void*);   // 0x00000001412D3100
void* sub_0000000141384650(void*);   // 0x0000000141384650
void* sub_00000001413E3A50(void*, void*);   // 0x00000001413E3A50
void* sub_00000001413E8660(void*, void*, void*);   // 0x00000001413E8660

// 0x000000014113B8C0
void* sub_000000014113B8C0(Object_14113B8C0_1* pArg1, void* pArg2, Object_14113B8C0* pArg3)
{
    void* pLocal1 = nullptr;
    if (!pArg3)
    {
        sub_00000001407279C0(pArg2, g_0000000145E17B9F);
        return pArg2;
    }
    void* pLocal2 = pArg3->pD8;
    void* pLocal3 = &pArg1->n17B0;
    Object_14113B8C0_2 tLocal4;
    sub_00000001413E8660(pLocal3, &tLocal4, &pLocal2);
    void* pLocal5 = &pArg1->n17B0;
    Object_14113B8C0_3 tLocal6;
    if (sub_00000001412D3100(&tLocal4, sub_00000001413E3A50(pLocal5, &tLocal6)))
    {
        sub_00000001407279C0(pArg2, g_0000000145E17B9F);
        return pArg2;
    }
    pLocal1 = (void*)(unsigned long long)((Object_14113B8C0_4*)sub_0000000141384650(&tLocal4))->n08;
    sub_0000000140600F40(pArg2, &pLocal1);
    return pArg2;
}
