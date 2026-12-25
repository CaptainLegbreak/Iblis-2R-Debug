// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DAB720;
struct Object_140DAB720_1;
struct Object_140DAB720_1
{
    char _unk0x00[0x2238];
    unsigned char n2238;                    // 0x2238
    char _unk0x2239[0x3FF];
    unsigned char n2638;                    // 0x2638
    char _unk0x2639[0x3FF];
    unsigned char n2A38;                    // 0x2A38
};
struct Object_140DAB720
{
    void* _unk0x00[5];
};

void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870
void* sub_0000000140DAD250(void*, void*, void*, void*, void*);   // 0x0000000140DAD250
void sub_0000000140DAF190(void*, void*, void*);   // 0x0000000140DAF190

// 0x0000000140DAB720
void sub_0000000140DAB720(Object_140DAB720_1* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = (unsigned char)nArg3;
    int nLocal2 = nArg4;
    Object_140DAB720 tLocal3;
    sub_0000000140DAD250(&tLocal3, &nLocal2, &nLocal1, &pArg1, pArg2);
    Object_140DAB720* pLocal4 = &tLocal3;
    int nLocal5 = 0;
    sub_0000000140DAF190(pLocal4, &pArg1->n2238, &nLocal5);
    sub_0000000140DAF190(pLocal4, &pArg1->n2638, &nLocal5);
    sub_0000000140DAF190(pLocal4, &pArg1->n2A38, &nLocal5);
    sub_0000000140B15870(pArg2, (void*)"UnitList#Count", nLocal5, -1);
}
