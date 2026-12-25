// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B41D90;
struct Object_142B41D90_1;
struct Object_142B41D90
{
    Object_142B41D90_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142B41D90_1
{
    char _unk0x00[0xA88];
    unsigned char nA88;                 // 0xA88
};

void* sub_000000014038F960();   // 0x000000014038F960
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void sub_0000000142B59650(void*, void*);   // 0x0000000142B59650
namespace TextureCache { 
void FindOrLoadTexture(void*, void*, void*);   // 0x0000000142D775A0
}
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0

// 0x0000000142B41D90
void sub_0000000142B41D90(Object_142B41D90* pArg1, void* pArg2)
{
    if (pArg1->n08 && !bcStrStr((char const*)pArg2, "/decal/"))
    {
        return;
    }
    void* pLocal1 = sub_000000014038F960();
    void* pLocal2;
    TextureCache::FindOrLoadTexture(pLocal1, &pLocal2, pArg2);
    void* pLocal3 = &pLocal2;
    void* pLocal4 = &pArg1->p00->nA88;
    sub_0000000142B59650(pLocal4, pLocal3);
    sub_00000001410668D0(&pLocal2);
}
