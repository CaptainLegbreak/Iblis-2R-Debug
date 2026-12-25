// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC2F00;
struct Object_142D41290;
struct Object_1431E3320;
struct RenderGraphResourcePool;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_1431E3320
{
    void* _unk0x00[3];
};
struct RenderGraphResourcePool
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x8F];
    unsigned long long nC8;                 // 0xC8
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x340];
    unsigned int nIndex;                    // 0x340
};
struct Object_142D41290
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014816D498[];   // 0x000000014816D498
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
void* sub_0000000142D41290(Object_142D41290*);   // 0x0000000142D41290
void sub_0000000142EF4B00(void*);   // 0x0000000142EF4B00
void sub_0000000142EF5330(void*, void*);   // 0x0000000142EF5330
void sub_0000000142EF6560(void*, void*);   // 0x0000000142EF6560
void* sub_0000000142FE58B0();   // 0x0000000142FE58B0
void* sub_00000001431E3BA0(void*, void*, void*);   // 0x00000001431E3BA0
void* sub_00000001431E3E90(void*, void*);   // 0x00000001431E3E90
void* sub_00000001431E4470(void*, void*);   // 0x00000001431E4470
void* sub_00000001431E4530(void*, void*);   // 0x00000001431E4530
void* sub_00000001431E5850(void*);   // 0x00000001431E5850

// 0x00000001431E3320
void* GetCmdList(RenderGraphResourcePool* pArg1, unsigned char nArg2)
{
    Object_1431E3320 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_000000014816D498, 1);
    void* pLocal2 = nullptr;
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pArg1->n00);
    void* pLocal4 = &pArg1->n38;
    void* pLocal5 = sub_00000001431E4470(pLocal4, (void*)(unsigned long long)sub_0000000142B782F0()->nIndex);
    if (pArg1->nC8 < (unsigned long long)sub_00000001431E5850(pLocal5))
    {
        unsigned long long nLocal6 = pArg1->nC8;
        ++pArg1->nC8;
        pLocal2 = *(void**)sub_00000001431E4530(pLocal5, (void*)nLocal6);
    }
    else
    {
        void* pLocal7 = sub_0000000142FE58B0();
        sub_0000000142E707A0_Record* pLocal8 = sub_0000000142B782F0();
        void* pLocal9 = sub_00000001431E3BA0(pLocal7, &pLocal8, (void*)"RenderGraph CmdList");
        pLocal2 = *(void**)sub_00000001431E3E90(pLocal5, &pLocal9);
        ++pArg1->nC8;
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    sub_0000000142EF4B00(pLocal2);
    if (nArg2)
    {
        sub_0000000142EF6560(pLocal2, sub_0000000142CC2F00((Object_142CC2F00*)sub_0000000141024B10(GetInstance())));
        sub_0000000142EF5330(pLocal2, sub_0000000142CC2F00((Object_142CC2F00*)sub_0000000142D41290((Object_142D41290*)GetInstance())));
    }
    void* pLocal10 = pLocal2;
    sub_000000014033AAB0(&tLocal1);
    return pLocal10;
}
