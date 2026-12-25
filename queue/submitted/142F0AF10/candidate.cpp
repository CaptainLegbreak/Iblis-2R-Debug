// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0AF10;
struct Object_142F0AF10_1;
struct Object_142F0B6E0;
struct Object_142F0AF10_1
{
    char _unk0x00[0x20];
};
struct Object_142F0AF10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142F0B6E0
{
    char _unk0x00[0x20];
};

void* sub_0000000142F06420(void*, void*, void*);   // 0x0000000142F06420
void* sub_0000000142F06630(void*, void*, void*);   // 0x0000000142F06630
void* sub_0000000142F09D40(void*, void*);   // 0x0000000142F09D40
void* sub_0000000142F0B6E0(Object_142F0B6E0**, Object_142F0B6E0*, void*);   // 0x0000000142F0B6E0
void* sub_0000000142F0BD80(void*, void*);   // 0x0000000142F0BD80
void* sub_0000000142F0C390(void*);   // 0x0000000142F0C390
void* sub_0000000142F0C3A0(void*);   // 0x0000000142F0C3A0
void* sub_0000000142F0C420(void*);   // 0x0000000142F0C420
bool sub_0000000142F10EF0(void*, void*, void*);   // 0x0000000142F10EF0
void* sub_0000000142F13A90(void*);   // 0x0000000142F13A90
void* sub_0000000142F14220(void*);   // 0x0000000142F14220
void* sub_0000000142F146D0(void*);   // 0x0000000142F146D0

// 0x0000000142F0AF10
void* sub_0000000142F0AF10(Object_142F0AF10* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142F0B6E0* pLocal1 = (Object_142F0B6E0*)sub_0000000142F13A90(&pArg1->n00);
    Object_142F0B6E0* pLocal2 = (Object_142F0B6E0*)sub_0000000142F14220(&pArg1->n00);
    void* pLocal3 = sub_0000000142F0C3A0(pArg4);
    void* pLocal4 = sub_0000000142F0C390(pArg3);
    Object_142F0AF10_1 tLocal5;
    sub_0000000142F06630(&tLocal5, pLocal4, pLocal3);
    Object_142F0B6E0* pLocal6 = (Object_142F0B6E0*)sub_0000000142F09D40(pArg1, sub_0000000142F146D0(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_142F0AF10* pLocal8 = pArg1;
        sub_0000000142F0BD80(pLocal8, sub_0000000142F0C420(&tLocal5));
        pLocal6 = &((Object_142F0B6E0*)sub_0000000142F13A90(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_0000000142F06420(pArg2, &pLocal6, &nLocal9);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000142F10EF0(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_0000000142F06420(pArg2, &pLocal6, &nLocal11);
        return pArg2;
    }
    Object_142F0AF10* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000142F0C420(&tLocal5);
    Object_142F0B6E0* pLocal14 = pLocal6;
    pLocal6 = (Object_142F0B6E0*)sub_0000000142F0B6E0((Object_142F0B6E0**)pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_0000000142F06420(pArg2, &pLocal6, &nLocal15);
    return pArg2;
}
