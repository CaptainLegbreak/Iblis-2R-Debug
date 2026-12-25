// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D83B60;
struct Object_142D83B60_1;
struct Object_142D83B60_2;
struct Object_142D83B60_3;
struct Object_142D83B60_4;
struct Object_142D83B60_5;
struct Object_142D83B60_5
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_142D83B60_4
{
    char _unk0x00[0x20];
};
struct Object_142D83B60_3
{
    char _unk0x00[0x18];
};
struct Object_142D83B60_2
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_142D83B60_1
{
    char _unk0x00[0x18];
};
struct Object_142D83B60
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
void* sub_0000000142D8FC30(void*);   // 0x0000000142D8FC30
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0
void* sub_0000000142D9B710(void*, void*, void*);   // 0x0000000142D9B710
void sub_0000000142D9C110(void*);   // 0x0000000142D9C110
void sub_0000000142D9DCD0(void*);   // 0x0000000142D9DCD0
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x0000000142D83B60
void* sub_0000000142D83B60(void** pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = *pArg1;
    Buffer tLocal4;
    sub_0000000140354F20(&tLocal4, pLocal3, pLocal2);
    Object_142D83B60 tLocal5;
    sub_0000000142D9B710(g_000000014B01C9D8, &tLocal5, &tLocal4);
    FreeBuffer(tLocal4);
    Object_142D83B60_1 tLocal6;
    while (sub_0000000142D8F520(&tLocal5, sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal6)) && !((Object_142D83B60_2*)sub_0000000142D8FC30(&tLocal5))->pB8)
    {
        sub_0000000142D9DCD0(pArg3);
        sub_000000014378FC10();
        sub_0000000142D9C110(pArg3);
        unsigned char nLocal7;
        void* pLocal8 = sub_0000000140335370(&nLocal7);
        void* pLocal9 = *pArg1;
        Buffer tLocal10;
        sub_0000000140354F20(&tLocal10, pLocal9, pLocal8);
        Object_142D83B60_3 tLocal11;
        tLocal5 = *(Object_142D83B60*)sub_0000000142D9B710(g_000000014B01C9D8, &tLocal11, &tLocal10);
        FreeBuffer(tLocal10);
    }
    Object_142D83B60_4 tLocal12;
    if (sub_0000000142D8F520(&tLocal5, sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal12)))
    {
        sub_0000000142C86FC0(pArg2, ((Object_142D83B60_5*)sub_0000000142D8FC30(&tLocal5))->pB8);
        return pArg2;
    }
    sub_0000000142C86FC0(pArg2, nullptr);
    return pArg2;
}
