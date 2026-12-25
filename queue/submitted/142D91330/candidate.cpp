// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D91330;
struct Object_142D91330_1;
struct Object_142D91330_1
{
    void* _unk0x00[24];
};
struct Object_142D91330
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void CreateTextureDataArrayFromFiles(void*, void*, void*, unsigned int, unsigned char);   // 0x0000000142D7BE50

// 0x0000000142D91330
void sub_0000000142D91330(Object_142D91330* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = pArg1->n14;
    int nLocal2 = pArg1->n10;
    void* pLocal3 = pArg1->p08;
    Object_142D91330_1 tLocal4;
    Object_142D91330_1* pLocal5 = &tLocal4;
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = pArg1->p00;
    void* pLocal9 = sub_0000000140354F20(pLocal5, pLocal8, pLocal7);
    CreateTextureDataArrayFromFiles(pArg3, pLocal9, pLocal3, nLocal2, nLocal1);
}
