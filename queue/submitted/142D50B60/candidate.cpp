// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D50B60;
struct Object_142D50B60_1;
struct Object_142D532D0_1;
struct TextureCache;
struct sub_000000014033A950_Object;
struct Object_142D50B60_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142D50B60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x327];
    int n330;                               // 0x330
    char _unk0x334[0x4];
    Object_142D50B60_1* p338;               // 0x338
};
struct TextureCache
{
    void* FindOrLoadTexture(void*, void*);   // 0x0000000142D775A0
};

extern Object_142D532D0_1* g_000000014AFCD938;   // 0x000000014AFCD938
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014038F960();   // 0x000000014038F960
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
void* sub_0000000142D4E960(void*, void*, void*);   // 0x0000000142D4E960
void* sub_0000000142D4F5D0(void*, void*);   // 0x0000000142D4F5D0
void* sub_0000000142D52DE0(void*);   // 0x0000000142D52DE0
void* sub_0000000142D532D0(Object_142D532D0_1*);   // 0x0000000142D532D0

// 0x0000000142D50B60
bool sub_0000000142D50B60(Object_142D50B60* pArg1, unsigned char nArg2)
{
    TextureCache* pLocal1 = (TextureCache*)sub_000000014038F960();
    void* pLocal2 = sub_000000014033DC20(&pArg1->n08);
    void* pLocal3;
    pLocal1->FindOrLoadTexture(&pLocal3, pLocal2);
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, &pArg1->p338->n00);
    void* pLocal5;
    void* pLocal6 = *(void**)sub_0000000142D4F5D0(&pLocal5, &pArg1->n00);
    void* pLocal7 = pLocal6;
    void* pLocal8 = sub_0000000142D532D0(g_000000014AFCD938);
    void* pLocal9 = sub_0000000142D52DE0(g_000000014AFCD938);
    long long nLocal10 = (long long)sub_0000000142D4E960(pLocal9, pLocal8, pLocal7);
    if (nLocal10 != (long long)sub_0000000142D532D0(g_000000014AFCD938))
    {
        long long nLocal11 = nLocal10;
        sub_0000000142CA16D0((void*)(nLocal11 + (long long)pArg1->n330), &pLocal3);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    bool bLocal12 = true;
    sub_00000001410668D0(&pLocal3);
    return bLocal12;
}
