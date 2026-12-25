// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F61B80;
struct Object_142F61B80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};
struct ModelAssetCacheTraits
{
    bool TryParse(void*, int);   // 0x0000000142F5C260
};

void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0

// 0x0000000142F61B80
bool sub_0000000142F61B80(Object_142F61B80* pArg1, unsigned char nArg2)
{
    int nLocal1 = pArg1->n18;
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    ModelAssetCacheTraits* pLocal4 = (ModelAssetCacheTraits*)sub_0000000141549BC0(pLocal3, &pArg1->n00);
    return pLocal4->TryParse(&pArg1->n08, nLocal1);
}
