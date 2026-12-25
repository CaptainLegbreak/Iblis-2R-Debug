// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143853250;
struct Object_143937E40;
struct Object_143853250
{
    void* p00;                              // 0x00
    Object_143937E40* p08;                  // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern char g_00000001482CEB18[];   // 0x00000001482CEB18
void* operator new(unsigned long long);   // 0x00000001437D54F0
int sub_0000000143853D00(void*);   // 0x0000000143853D00
void* sub_00000001438542D0(void*, void*, void*);   // 0x00000001438542D0
void* sub_0000000143855650(void*, void*, int);   // 0x0000000143855650
void* sub_00000001439376D0(void*, void*, int);   // 0x00000001439376D0
void* sub_0000000143937E40(Object_143937E40*);   // 0x0000000143937E40

// 0x0000000143853250
void* sub_0000000143853250(Object_143853250* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    pArg1->p00 = g_00000001482CEB18;
    void* pLocal1 = operator new(16);
    pArg1->p08 = pLocal1 ? (Object_143937E40*)sub_00000001439376D0(pLocal1, pArg2, nArg4) : nullptr;
    pArg1->p10 = nullptr;
    sub_00000001438542D0(&pArg1->n18, pArg3, sub_0000000143937E40(pArg1->p08));
    int nLocal2 = sub_0000000143853D00(pArg1);
    if (nLocal2 & 0x30)
    {
        void* pLocal3 = operator new(400);
        pArg1->p10 = pLocal3 ? sub_0000000143855650(pLocal3, pArg1->p08, nLocal2) : nullptr;
    }
    return pArg1;
}
