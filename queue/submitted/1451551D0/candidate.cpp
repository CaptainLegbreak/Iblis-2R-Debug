// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451551D0;
struct Object_1451551D0_1;
struct Object_1451551D0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1451551D0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C50(void*);   // 0x0000000140477C50
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_0000000144A490B0(void*, void*);   // 0x0000000144A490B0
void* sub_0000000144AF8C20(void*);   // 0x0000000144AF8C20
void* sub_0000000144AF9970(void*, void*);   // 0x0000000144AF9970
void* sub_0000000144AFBFC0(void*, void*);   // 0x0000000144AFBFC0
void* sub_0000000145153570(void*, void*);   // 0x0000000145153570
void* sub_000000014515A400(void*, void*);   // 0x000000014515A400
void* sub_000000014515AFC0(void*, void*, void*, void*);   // 0x000000014515AFC0
void* sub_000000014515BA20(void*, void*, void*, void*);   // 0x000000014515BA20

// 0x00000001451551D0
void sub_00000001451551D0(Object_1451551D0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000144A490B0(&nLocal2, sub_000000014515A400(pArg1, &nLocal1));
    for (; sub_00000001404777B0(pArg2, pArg3); sub_0000000140477F60(pArg2))
    {
        void* pLocal3;
        sub_0000000144AF9970(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000144AF8C20(sub_0000000140477C50(pArg2));
        void* pLocal5 = pLocal3;
        Object_1451551D0_1 tLocal6;
        sub_000000014515BA20(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000144AFBFC0(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)112, pLocal7);
            void* pLocal9 = sub_0000000140477C50(pArg2);
            sub_0000000145153570(pLocal8, pLocal9);
            sub_000000014515AFC0(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
