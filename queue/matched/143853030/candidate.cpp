// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143853030;
struct Object_143853030
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern char g_00000001482CE492[];   // 0x00000001482CE492
extern char g_00000001482CEB18[];   // 0x00000001482CEB18
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void* operator new(unsigned long long);   // 0x00000001437D54F0
int sub_0000000143853D00(void*);   // 0x0000000143853D00
void* sub_0000000143855650(void*, void*, int);   // 0x0000000143855650
void* sub_00000001439376D0(void*, void*, int);   // 0x00000001439376D0

// 0x0000000143853030
void* sub_0000000143853030(Object_143853030* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = g_00000001482CEB18;
    void* pLocal1 = operator new(16);
    pArg1->p08 = pLocal1 ? sub_00000001439376D0(pLocal1, pArg2, nArg3) : nullptr;
    pArg1->p10 = nullptr;
    String_00000001407529B0(&pArg1->n18, g_00000001482CE492);
    int nLocal2 = sub_0000000143853D00(pArg1);
    if (nLocal2 & 0x30)
    {
        void* pLocal3 = operator new(400);
        pArg1->p10 = pLocal3 ? sub_0000000143855650(pLocal3, pArg1->p08, nLocal2) : nullptr;
    }
    return pArg1;
}
