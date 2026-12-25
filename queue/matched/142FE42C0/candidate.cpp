// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE42C0;
struct sub_000000014033A950_Object;
struct Object_142FE42C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1D087];
    unsigned char n1D090;                   // 0x1D090
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000142FE2D00(void*, void*, int);   // 0x0000000142FE2D00
void* sub_0000000142FE2FE0(void*, void*);   // 0x0000000142FE2FE0
void sub_0000000142FE4520(void*, unsigned int);   // 0x0000000142FE4520
void* sub_0000000142FE4CD0(void*);   // 0x0000000142FE4CD0
void* sub_0000000142FE4E40(void*);   // 0x0000000142FE4E40
void* sub_0000000142FE5620(void*, void*, void*);   // 0x0000000142FE5620

// 0x0000000142FE42C0
void sub_0000000142FE42C0(Object_142FE42C0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n1D090;
    void* pLocal3 = sub_0000000142FE4E40(&pArg1->n1D090);
    int nLocal4;
    int nLocal5 = *(int*)sub_0000000142FE2FE0(&nLocal4, &nArg3);
    int nLocal6 = nLocal5;
    void* pLocal7 = sub_0000000142FE4E40(&pArg1->n1D090);
    void* pLocal8 = sub_0000000142FE4CD0(&pArg1->n1D090);
    void* pLocal9 = sub_0000000142FE2D00(pLocal8, pLocal7, nLocal6);
    sub_0000000142FE5620(pLocal2, pLocal9, pLocal3);
    sub_0000000142FE4520(pArg1, nArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
