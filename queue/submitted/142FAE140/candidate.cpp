// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FAE140;
struct Object_142FAE140_1;
struct Object_142FAE140_2;
struct Object_142FAE140_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142FAE140_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x57];
};
struct Object_142FAE140
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_000000014105ACF0(void*, int);   // 0x000000014105ACF0
void sub_0000000142E8B630(void*, float, float);   // 0x0000000142E8B630
void* sub_0000000142FBEFD0(void*);   // 0x0000000142FBEFD0
void* sub_0000000142FBFEB0(void*);   // 0x0000000142FBFEB0

// 0x0000000142FAE140
void sub_0000000142FAE140(Object_142FAE140* pArg1, int nArg2, Object_142FAE140_2* pArg3)
{
    unsigned char nLocal1 = 1;
    void* pLocal2 = pArg1->p00;
    void* pLocal3 = sub_000000014105ACF0(pLocal2, nArg2);
    void* pLocal4 = pArg1->p08;
    Object_142FAE140_1* pLocal5 = (Object_142FAE140_1*)sub_0000000142FBEFD0(pLocal4);
    for (Object_142FAE140_1* pLocal6 = (Object_142FAE140_1*)sub_0000000142FBFEB0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_142FAE140_1* pLocal7;
        if ((pLocal7 = pLocal5, sub_000000014034CF20(&pLocal7->n20, &pArg3->n00)))
        {
            sub_0000000142E8B630(pLocal3, 0.0f, 0.5f);
            nLocal1 = 0;
        }
    }
    if (nLocal1)
        sub_0000000142E8B630(pLocal3, 1.0f, 0.5f);
}
