// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ModelAsset;
struct ModelAsset
{
    void Create(unsigned char, int, void*);   // 0x0000000142F5A910
};

void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0

// 0x0000000142F5C140
void sub_0000000142F5C140(void* pArg1, int nArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 1;
    void* pLocal3 = sub_000000014110FCC0(pArg1);
    if (sub_00000001411194F0(pLocal3, 0, 1))
    {
        ModelAsset* pLocal4 = (ModelAsset*)sub_000000014110FCC0(pArg1);
        pLocal4->Create(0, nArg2, pArg3);
    }
    sub_0000000141066900(pArg1);
}
