// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BA650;
struct Object_1430BA650_1;
struct Object_1430BA650_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_1430BA650
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000147C857FF[];   // 0x0000000147C857FF
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001430B8740(void*, void*, void*, void*);   // 0x00000001430B8740
void* sub_0000000142BB6310(void*, void*);   // 0x0000000142BB6310
void* sub_0000000142CBC1A0(void*, void*);   // 0x0000000142CBC1A0
void* sub_0000000142CD3680(void*, void*);   // 0x0000000142CD3680
bool sub_00000001430BB000(void*);   // 0x00000001430BB000
void* sub_00000001430BB1E0(void*, void*, void*);   // 0x00000001430BB1E0
void* sub_00000001430BB2A0(void*, void*);   // 0x00000001430BB2A0
void* sub_0000000142CD92F0(void*, void*);   // 0x0000000142CD92F0
void sub_0000000142CDAFC0(void*);   // 0x0000000142CDAFC0
void* sub_0000000142CDECD0(void*, void*);   // 0x0000000142CDECD0

// 0x00000001430BA650
void* sub_00000001430BA650(Object_1430BA650* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000142CD92F0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142BB6310(&nLocal3, sub_0000000142CD3680(pArg1, &nLocal2));
    sub_0000000142CDAFC0(pArg1);
    Object_1430BA650_1** pLocal4 = (Object_1430BA650_1**)sub_00000001430BB2A0(pArg1, sub_0000000142CBC1A0(&nLocal1, pArg2));
    Object_1430BA650_1** pLocal5 = (Object_1430BA650_1**)sub_00000001430BB1E0(pArg1, pLocal4, pArg2);
    Object_1430BA650_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1430BA650_1*)sub_0000000142CDECD0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)64, pLocal6);
        sub_00000001430B8740(pLocal7, *pLocal4, g_0000000147C857FF, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001430BB000(pArg1);
    }
    return &pLocal6->nC0;
}
