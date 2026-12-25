// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068C0B0;
struct Object_14109C2F0;
struct Object_14109C2F0_1;
struct Object_14109C2F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_14109C2F0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014067AA90(void*, void*);   // 0x000000014067AA90
bool sub_000000014067AFE0(void*);   // 0x000000014067AFE0
bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_000000014068C0B0(Object_14068C0B0*);   // 0x000000014068C0B0
void* sub_0000000141089130(void*);   // 0x0000000141089130
void* sub_000000014108AC80(void*);   // 0x000000014108AC80
void* sub_0000000141094B40(void*);   // 0x0000000141094B40
void* sub_0000000141094BA0(void*);   // 0x0000000141094BA0
void sub_000000014109C2A0(void*, void*, void*, void*);   // 0x000000014109C2A0

// 0x000000014109C2F0
void sub_000000014109C2F0(Object_14109C2F0* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    for (long long nLocal2 = (long long)sub_000000014068C0B0((Object_14068C0B0*)(&pArg1->n00)); nLocal2 != 0; --nLocal2)
    {
        Object_14109C2F0* pLocal3 = pArg1;
        Object_14109C2F0_1* pLocal4 = (Object_14109C2F0_1*)sub_000000014067AA90(pLocal3, (void*)(nLocal2 - 1));
        void* pLocal5;
        if (sub_000000014067AFE0(&pLocal4->n20) && (pLocal5 = sub_0000000141094BA0(&pLocal4->n20), sub_000000014068A150(pLocal5, nArg2)))
        {
            void* pLocal6 = sub_0000000141094B40(&pLocal4->n00);
            void* pLocal7 = sub_000000014108AC80(&nLocal1);
            void* pLocal8 = sub_0000000141089130(&nLocal1);
            sub_000000014109C2A0(pLocal6, pArg1, pLocal8, pLocal7);
        }
    }
}
