// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BiomeSystem;
struct BiomeSystem
{
    void* GetBiome(void*, unsigned char);   // 0x0000000142D06080
    void* _unk0x00[2];
};

void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001410A7D20(void*, void*);   // 0x00000001410A7D20
void* sub_0000000141104E00(void*, void*);   // 0x0000000141104E00
void* sub_0000000141104E40(void*, void*);   // 0x0000000141104E40
void* sub_000000014110C5C0(void*, void*);   // 0x000000014110C5C0
bool sub_0000000142D06490(void*);   // 0x0000000142D06490

// 0x00000001410A57C0
void* sub_00000001410A57C0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1;
    sub_0000000141104E40(&pLocal1, nullptr);
    if (pArg3)
    {
        void* pLocal2 = sub_00000001410A7D20(pArg1, pArg3);
        if (pLocal2 && sub_0000000142D06490(pLocal2))
        {
            BiomeSystem tLocal3;
            sub_000000014110C5C0(&pLocal1, (&tLocal3)->GetBiome(pLocal2, nArg4));
            sub_0000000140386E50(&tLocal3);
        }
    }
    sub_0000000141104E00(pArg2, &pLocal1);
    sub_0000000140386E50(&pLocal1);
    return pArg2;
}
