// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ComposeRenderPass;
struct Object_142B7C3F0;
struct Object_142B7C3F0_1;
struct Object_142B95430;
struct Object_142B95430_2;
struct Object_142CC2F00;
struct Object_142B7C3F0_1
{
    char _unk0x00[0x1A0];
};
struct Object_142B7C3F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_142B95430_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x171F];
    unsigned char n1720;                    // 0x1720
    char _unk0x1721[0x1737];
    unsigned char n2E58;                    // 0x2E58
    char _unk0x2E59[0x60B7];
    Object_142B7C3F0_1 at8F10[1];           // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x8788];
    unsigned char n11B80;                   // 0x11B80
    char _unk0x11B81[0x1039F];
    unsigned char n21F20;                   // 0x21F20
};
struct Object_142B95430
{
    void* p00;                              // 0x00
};
struct ComposeRenderPass
{
    void Render(void*, void*, void*, unsigned char, void*, void*);   // 0x00000001431073D0
};

void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142B85C70(void*, void*, void*, float);   // 0x0000000142B85C70
void sub_0000000142B86C00(void*, void*);   // 0x0000000142B86C00
void sub_0000000142B86D80(void*, void*);   // 0x0000000142B86D80
void sub_0000000142B95430(Object_142B95430_2*, Object_142B95430*);   // 0x0000000142B95430
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void sub_0000000142EF5330(void*, void*);   // 0x0000000142EF5330
void sub_0000000142EF5C00(void*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
void sub_0000000142EF6560(void*, void*);   // 0x0000000142EF6560

// 0x0000000142B7C3F0
void sub_0000000142B7C3F0(Object_142B95430_2* pArg1, Object_142B7C3F0* pArg2, void* pArg3, unsigned char nArg4, void* pArg5, Object_142B95430* pArg6)
{
    if (!pArg1->n2E58)
    {
        void* pLocal1 = pArg6->p00;
        void* pLocal2 = sub_0000000142CC2F00((Object_142CC2F00*)(&pArg1->n1720));
        sub_0000000142EF5330(pLocal1, pLocal2);
        void* pLocal3 = pArg6->p00;
        void* pLocal4 = sub_0000000142CC2F00((Object_142CC2F00*)(&pArg1->n00));
        sub_0000000142EF6560(pLocal3, pLocal4);
        sub_0000000142B95430(pArg1, pArg6);
        sub_0000000142E76B10(pArg6->p00, &pArg1->n11B80);
    }
    sub_0000000142B85C70(pArg1, pArg6, sub_0000000142B837F0(pArg1), 0.0f);
    sub_0000000142B86C00(pArg1, pArg6->p00);
    sub_0000000142B86D80(pArg1, pArg6->p00);
    void* pLocal5 = pArg6->p00;
    sub_0000000142EF5C00(pLocal5, pArg2->p00, 10, 9, -1);
    Object_142B7C3F0_1* pLocal6 = &pArg1->at8F10[(unsigned long long)pArg1->n93F4];
    ComposeRenderPass* pLocal7 = (ComposeRenderPass*)(&pArg1->n21F20);
    pLocal7->Render(pLocal6, pArg2->p08, pArg3, nArg4, pArg5, pArg6);
    void* pLocal8 = pArg6->p00;
    sub_0000000142EF5C00(pLocal8, pArg2->p00, 9, 10, -1);
}
