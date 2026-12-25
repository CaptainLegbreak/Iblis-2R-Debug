// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145155070;
struct Object_145155070_1;
struct Object_145155070_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_145155070
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144A490B0(void*, void*);   // 0x0000000144A490B0
void* sub_00000001451536F0(void*, void*);   // 0x00000001451536F0
bool sub_0000000145154220(void*, void*);   // 0x0000000145154220
void* sub_0000000144AF9970(void*, void*);   // 0x0000000144AF9970
void* sub_00000001451584C0(void*);   // 0x00000001451584C0
void* sub_0000000145158510(void*);   // 0x0000000145158510
void* sub_000000014515A400(void*, void*);   // 0x000000014515A400
void* sub_000000014515AFC0(void*, void*, void*, void*);   // 0x000000014515AFC0
void* sub_000000014515B250(void*, void*, void*, void*);   // 0x000000014515B250
void* sub_0000000144AFBFC0(void*, void*);   // 0x0000000144AFBFC0
void* sub_000000014515C940(void*);   // 0x000000014515C940

// 0x0000000145155070
void sub_0000000145155070(Object_145155070* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000144A490B0(&nLocal2, sub_000000014515A400(pArg1, &nLocal1));
    for (; sub_0000000145154220(&pArg2, &pArg3); sub_0000000145158510(&pArg2))
    {
        void* pLocal3 = sub_0000000144AFBFC0(&nLocal2, (void*)1);
        void* pLocal4 = sub_0000000140335550((void*)112, pLocal3);
        void* pLocal5 = sub_00000001451584C0(&pArg2);
        sub_00000001451536F0(pLocal4, pLocal5);
        void* pLocal6;
        sub_0000000144AF9970(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_000000014515C940(pLocal3);
        void* pLocal8 = pLocal6;
        Object_145155070_1 tLocal9;
        sub_000000014515B250(pArg1, &tLocal9, pLocal8, pLocal7);
        sub_000000014515AFC0(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}
