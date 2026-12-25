// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145169D10;
struct Object_145169D10_1;
struct Object_145169D10_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_145169D10
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001493929A9[];   // 0x00000001493929A9
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145160CC0(void*, void*, void*, void*);   // 0x0000000145160CC0
void* sub_0000000145160EB0(void*, void*);   // 0x0000000145160EB0
void* sub_000000014516B790(void*, void*);   // 0x000000014516B790
void* sub_0000000145170250(void*, void*);   // 0x0000000145170250
bool sub_00000001451702E0(void*);   // 0x00000001451702E0
void* sub_00000001451707C0(void*, void*, void*);   // 0x00000001451707C0
void* sub_0000000145170A00(void*, void*);   // 0x0000000145170A00
void* sub_0000000145170BC0(void*, void*);   // 0x0000000145170BC0
void sub_0000000145170BE0(void*);   // 0x0000000145170BE0
void* sub_0000000145170DC0(void*, void*);   // 0x0000000145170DC0

// 0x0000000145169D10
void* sub_0000000145169D10(Object_145169D10* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_0000000145170BC0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000145160EB0(&nLocal3, sub_0000000145170250(pArg1, &nLocal2));
    sub_0000000145170BE0(pArg1);
    Object_145169D10_1** pLocal4 = (Object_145169D10_1**)sub_0000000145170A00(pArg1, sub_000000014516B790(&nLocal1, *pArg2));
    Object_145169D10_1** pLocal5 = (Object_145169D10_1**)sub_00000001451707C0(pArg1, pLocal4, pArg2);
    Object_145169D10_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_145169D10_1*)sub_0000000145170DC0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)192, pLocal6);
        sub_0000000145160CC0(pLocal7, *pLocal4, g_00000001493929A9, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001451702E0(pArg1);
    }
    return &pLocal6->n20;
}
