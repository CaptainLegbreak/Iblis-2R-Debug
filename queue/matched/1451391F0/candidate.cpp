// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451391F0;
struct Object_1451391F0_1;
struct Object_1451391F0_2;
struct Object_1451391F0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1451391F0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1451391F0
{
    Object_1451391F0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_000000014938FFD0[];   // 0x000000014938FFD0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145133940(void*, void*, void*);   // 0x0000000145133940
void* sub_00000001451340D0(void*, void*);   // 0x00000001451340D0
void* sub_000000014513B1D0(void*, void*);   // 0x000000014513B1D0
void* sub_000000014513BF90(void*, void*, void*, void*);   // 0x000000014513BF90
void* sub_000000014513C320(void*, void*, void*);   // 0x000000014513C320
void* sub_000000014513C830(void*, void*);   // 0x000000014513C830

// 0x00000001451391F0
void* sub_00000001451391F0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001451340D0(&nLocal2, sub_000000014513B1D0(pArg1, &nLocal1));
    Object_1451391F0 tLocal3;
    sub_000000014513C320(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1451391F0_1* pLocal4 = (Object_1451391F0_1*)sub_000000014513C830(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)56, pLocal4);
        sub_0000000145133940(pLocal5, g_000000014938FFD0, pArg2);
        sub_000000014513BF90(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n28;
    }
    else
        return &tLocal3.p00->n28;
}
