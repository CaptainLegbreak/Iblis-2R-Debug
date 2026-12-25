// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370E370;
struct Object_14370E370_1;
struct Object_14370E370_2;
struct Object_14370E370_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14370E370_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14370E370
{
    Object_14370E370_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_000000014824BB10[];   // 0x000000014824BB10
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014370D160(void*, void*, void*);   // 0x000000014370D160
void* sub_000000014370D1E0(void*, void*);   // 0x000000014370D1E0
void* sub_000000014370EDD0(void*, void*);   // 0x000000014370EDD0
void* sub_000000014370F6A0(void*, void*, void*, void*);   // 0x000000014370F6A0
void* sub_000000014370FA30(void*, void*, void*);   // 0x000000014370FA30
void* sub_000000014370FE80(void*, void*);   // 0x000000014370FE80

// 0x000000014370E370
void* sub_000000014370E370(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014370D1E0(&nLocal2, sub_000000014370EDD0(pArg1, &nLocal1));
    Object_14370E370 tLocal3;
    sub_000000014370FA30(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_14370E370_1* pLocal4 = (Object_14370E370_1*)sub_000000014370FE80(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)0x101FC0, pLocal4);
        sub_000000014370D160(pLocal5, g_000000014824BB10, pArg2);
        sub_000000014370F6A0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n28;
    }
    else
        return &tLocal3.p00->n28;
}
