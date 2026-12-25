// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458798A0;
struct Object_1458798A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
};

extern char g_0000000149508AA8[];   // 0x0000000149508AA8
void* sub_0000000145878680(void*, void*, void*, void*);   // 0x0000000145878680
void* sub_0000000145879880(void*);   // 0x0000000145879880

// 0x00000001458798A0
void* sub_00000001458798A0(Object_1458798A0* pArg1, long long nArg2, long long nArg3)
{
    sub_0000000145879880(pArg1);
    pArg1->p00 = g_0000000149508AA8;
    void* pLocal1 = &pArg1->n08;
    int nLocal2;
    sub_0000000145878680(pLocal1, (void*)nArg2, (void*)(nArg2 + nArg3), &nLocal2);
    pArg1->p28 = nullptr;
    return pArg1;
}
