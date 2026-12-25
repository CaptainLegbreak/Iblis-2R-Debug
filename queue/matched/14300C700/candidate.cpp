// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300C700;
struct Object_14300C700_1;
struct Object_14300C700_2;
struct Object_14300C700_3;
struct Object_14300C700_4;
struct Object_14300C700_5;
struct Object_14300C700_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14300C700_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14300C700_3
{
    void* _unk0x00[4];
};
struct Object_14300C700_2
{
    void* _unk0x00[3];
};
struct Object_14300C700_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_14300C700
{
    unsigned char n00;                      // 0x00
};

int sub_000000014300A0C0(void*);   // 0x000000014300A0C0
bool sub_0000000143019740(void*, void*);   // 0x0000000143019740
void* sub_0000000143019D50(void*, void*);   // 0x0000000143019D50
bool sub_000000014301A080(void*);   // 0x000000014301A080
void* sub_000000014301A110(void*);   // 0x000000014301A110
void sub_000000014301B0C0(void*, void*, int);   // 0x000000014301B0C0
void* sub_000000014301D520(void*, void*);   // 0x000000014301D520
void* sub_000000014301D690(void*, void*, void*);   // 0x000000014301D690
void* sub_000000014301F090(void*);   // 0x000000014301F090

// 0x000000014300C700
void sub_000000014300C700(Object_14300C700_1* pArg1, Object_14300C700* pArg2, int nArg3)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014301F090(&pArg2->n00); ++nLocal1)
    {
        Object_14300C700* pLocal2 = pArg2;
        void* pLocal3 = sub_0000000143019D50(pLocal2, (void*)nLocal1);
        void* pLocal4 = &pArg1->n40;
        int nLocal5 = sub_000000014300A0C0(pLocal3);
        Object_14300C700_2 tLocal6;
        sub_000000014301D690(pLocal4, &tLocal6, &nLocal5);
        void* pLocal7 = &pArg1->n40;
        Object_14300C700_3 tLocal8;
        if (sub_0000000143019740(&tLocal6, sub_000000014301D520(pLocal7, &tLocal8)) && sub_000000014301A080(&((Object_14300C700_4*)sub_000000014301A110(&tLocal6))->n08))
        {
            void* pLocal9 = &((Object_14300C700_5*)sub_000000014301A110(&tLocal6))->n08;
            sub_000000014301B0C0(pLocal9, pLocal3, nArg3);
        }
    }
}
