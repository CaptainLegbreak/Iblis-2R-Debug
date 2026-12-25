// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FCA650;
struct Object_140FCA650_1;
struct Object_140FCA650_1
{
    void* _unk0x00[2];
};
struct Object_140FCA650
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_0000000140CFDD30(void*);   // 0x0000000140CFDD30
void* sub_0000000140FCA420(void*, unsigned char, void*, void*);   // 0x0000000140FCA420
void* sub_0000000140FE3590(void*);   // 0x0000000140FE3590

// 0x0000000140FCA650
void* sub_0000000140FCA650(Object_140FCA650* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    Object_140FCA650_1 tLocal2;
    tLocal2 = *(Object_140FCA650_1*)sub_0000000140FE3590(pArg5);
    Object_140FCA650_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = *(void**)sub_0000000140CFDD30(pArg4);
    void* pLocal5 = pLocal4;
    unsigned char nLocal6 = *(unsigned char*)sub_00000001403EB6B0(pArg3);
    unsigned char nLocal7 = nLocal6;
    Object_140FCA650_1 tLocal8;
    tLocal8 = tLocal3;
    sub_0000000140FCA420(pLocal1, nLocal7, pLocal5, &tLocal8);
    return pArg1;
}
