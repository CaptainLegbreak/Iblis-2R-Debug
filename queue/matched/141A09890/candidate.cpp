// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A09890;
struct Object_141A09890_1;
struct Object_141A09890_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_141A09890
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_000000014601B1B0[];   // 0x000000014601B1B0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141A06C20(void*, void*, void*, void*);   // 0x0000000141A06C20
void* sub_0000000141A06CD0(void*, void*);   // 0x0000000141A06CD0
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50
void* sub_0000000141A0B750(void*, void*);   // 0x0000000141A0B750
bool sub_0000000141A0B780(void*);   // 0x0000000141A0B780
void* sub_0000000141A0B910(void*, void*, void*);   // 0x0000000141A0B910
void* sub_0000000141A0B9D0(void*, void*);   // 0x0000000141A0B9D0
void* sub_000000014059C1B0(void*, void*);   // 0x000000014059C1B0
void sub_0000000141A0BA60(void*);   // 0x0000000141A0BA60
void* sub_0000000141A0BB00(void*, void*);   // 0x0000000141A0BB00

// 0x0000000141A09890
void* sub_0000000141A09890(Object_141A09890* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141A06CD0(&nLocal3, sub_0000000141A0B750(pArg1, &nLocal2));
    sub_0000000141A0BA60(pArg1);
    Object_141A09890_1** pLocal4 = (Object_141A09890_1**)sub_0000000141A0B9D0(pArg1, sub_0000000140564F50(&nLocal1, pArg2));
    Object_141A09890_1** pLocal5 = (Object_141A09890_1**)sub_0000000141A0B910(pArg1, pLocal4, pArg2);
    Object_141A09890_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_141A09890_1*)sub_0000000141A0BB00(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)416, pLocal6);
        sub_0000000141A06C20(pLocal7, *pLocal4, g_000000014601B1B0, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000141A0B780(pArg1);
    }
    return &pLocal6->nC0;
}
