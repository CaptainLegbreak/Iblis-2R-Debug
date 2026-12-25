// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1408783E0;
struct Object_1408783E0_1;
struct Object_1408783E0_1
{
    void* _unk0x00[20];
};
struct Object_1408783E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149E8F748[];   // 0x0000000149E8F748
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_0000000140876120(void*, void*);   // 0x0000000140876120
float sub_0000000140876DB0(void*, void*, void*);   // 0x0000000140876DB0
void* sub_00000001408774D0(void*, void*);   // 0x00000001408774D0

// 0x00000001408783E0
void sub_00000001408783E0(unsigned char** pArg1, Object_1408783E0* pArg2)
{
    **pArg1 = 1;
    void* pLocal1 = sub_000000014039C750(pArg2->n00, pArg2->n04);
    if (pLocal1)
    {
        Object_1408783E0_1 tLocal2;
        Object_1408783E0_1* pLocal3 = &tLocal2;
        void* pLocal4 = sub_00000001408774D0(pLocal3, pArg2);
        Buffer tLocal5;
        void* pLocal6 = sub_0000000140876120(&tLocal5, pLocal1);
        sub_0000000140876DB0(g_0000000149E8F748, pLocal6, pLocal4);
        FreeBuffer(tLocal5);
    }
}
