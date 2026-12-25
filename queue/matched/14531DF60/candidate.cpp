// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531DF60;
struct Object_14531DF60_1;
struct Object_14531DF60_2;
struct Object_14531DF60_2
{
    char _unk0x00[0x28];
};
struct Object_14531DF60_1
{
    char _unk0x00[0x48];
};
struct Object_14531DF60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x4F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    bool b90;                               // 0x90
    unsigned char n91;                      // 0x91
    char _unk0x92[0xE];
    unsigned char nA0;                      // 0xA0
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void* sub_0000000145322740(void*, void*);   // 0x0000000145322740
void* sub_00000001453235F0(void*);   // 0x00000001453235F0
void* sub_0000000145325320(void*);   // 0x0000000145325320
void sub_0000000145325340(void*);   // 0x0000000145325340
void* sub_00000001453255D0(void*);   // 0x00000001453255D0
void sub_0000000145642250(void*, void*, void*);   // 0x0000000145642250

// 0x000000014531DF60
void sub_000000014531DF60(Object_14531DF60* pArg1, int nArg2)
{
    pArg1->b90 = nArg2 == 1;
    if (pArg1->b90)
    {
        if (!pArg1->n91 && sub_000000014481AE30(&pArg1->n28))
        {
            void* pLocal1 = &pArg1->n28;
            sub_0000000140C8D7C0(pLocal1, nArg2);
        }
        pArg1->n91 = 1;
        void* pLocal2 = &pArg1->n78;
        Object_14531DF60_1* pLocal3 = (Object_14531DF60_1*)sub_0000000145325320(pLocal2);
        for (Object_14531DF60_1* pLocal4 = (Object_14531DF60_1*)sub_00000001453255D0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_14531DF60_1* pLocal5 = pLocal3;
            void* pLocal6 = sub_00000001453235F0(&pArg1->nA0);
            Object_14531DF60_2 tLocal7;
            sub_0000000145322740(&tLocal7, nullptr);
            sub_0000000145642250(pLocal6, pLocal5, &tLocal7);
            sub_0000000143E010C0(&tLocal7);
        }
        sub_0000000145325340(&pArg1->n78);
        return;
    }
    if (sub_000000014481AE30(&pArg1->n28))
    {
        void* pLocal8 = &pArg1->n28;
        sub_0000000140C8D7C0(pLocal8, nArg2);
    }
}
