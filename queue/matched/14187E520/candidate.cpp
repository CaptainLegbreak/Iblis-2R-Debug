// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14187E520;
struct Object_14187E520
{
    char _unk0x00[0x8];
};

void sub_000000014187DD80(void*, void*);   // 0x000000014187DD80
void* sub_000000014187DED0(void*);   // 0x000000014187DED0
bool sub_000000014187DEF0(unsigned char);   // 0x000000014187DEF0
void sub_000000014187E210(void*, void*, void*, void*, unsigned char);   // 0x000000014187E210
void* sub_000000014187E3D0(void*);   // 0x000000014187E3D0

// 0x000000014187E520
void sub_000000014187E520(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_000000014187DD80(&pArg1, &pArg2);
    Object_14187E520* pLocal1 = (Object_14187E520*)sub_000000014187DED0(&pArg1);
    Object_14187E520* pLocal2 = (Object_14187E520*)sub_000000014187DED0(&pArg2);
    long long nLocal3 = pLocal2 - pLocal1;
    if (nLocal3 >= 2)
    {
        --pLocal2;
        void* pLocal4 = *(void**)sub_000000014187E3D0(pLocal2);
        bool bLocal5 = sub_000000014187DEF0(nArg3);
        bool bLocal6 = bLocal5;
        void* pLocal7 = sub_000000014187E3D0(&pLocal4);
        --nLocal3;
        sub_000000014187E210(pLocal1, (void*)nLocal3, nullptr, pLocal7, bLocal6);
    }
}
