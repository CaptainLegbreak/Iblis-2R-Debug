// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B1DEF0;
struct Object_142B1DEF0_1;
struct Object_142B1DEF0_2;
struct Object_142B1DEF0_3;
struct Object_142B385A0;
struct ResourceManager;
struct Object_142B1DEF0_3
{
    void* _unk0x00[2];
};
struct Object_142B1DEF0_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142B1DEF0_1
{
    void* _unk0x00[2];
};
struct Object_142B1DEF0
{
    void* _unk0x00[2];
};
struct Object_142B385A0
{
    void* _unk0x00[3];
};

extern char g_0000000147935B70[];   // 0x0000000147935B70
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141170F20(void*);   // 0x0000000141170F20
void* sub_000000014124B9E0(void*);   // 0x000000014124B9E0
void* sub_000000014124D4B0(void*);   // 0x000000014124D4B0
void sub_00000001412C7900(void*);   // 0x00000001412C7900
void* sub_0000000141384710(void*);   // 0x0000000141384710
void* sub_0000000142B211D0(void*, void*);   // 0x0000000142B211D0
void sub_0000000142B2C460(void*, void*, void*, void*);   // 0x0000000142B2C460
void sub_0000000142B2C7B0(void*, void*, void*, void*);   // 0x0000000142B2C7B0
void sub_0000000142B2CB00(void*, void*, void*, void*);   // 0x0000000142B2CB00
void sub_0000000142B2CE50(void*, void*, void*, void*);   // 0x0000000142B2CE50
void sub_0000000142B2D1A0(void*, void*, void*, void*);   // 0x0000000142B2D1A0
void sub_0000000142B2D4F0(void*, void*, void*, void*);   // 0x0000000142B2D4F0
void sub_0000000142B2D840(void*, void*, void*, void*);   // 0x0000000142B2D840
void sub_0000000142B2DB90(void*, void*, void*, void*);   // 0x0000000142B2DB90
void sub_0000000142B2DEE0(void*, void*, void*, void*);   // 0x0000000142B2DEE0
void* sub_0000000142B385A0(Object_142B385A0*, void*, unsigned char*);   // 0x0000000142B385A0
void* sub_0000000142B38A70(void*, void*, void*);   // 0x0000000142B38A70
void* sub_0000000142B38C40(void*, void*);   // 0x0000000142B38C40
void* sub_0000000142B39180(void*, void*);   // 0x0000000142B39180
void* sub_0000000142B391B0(void*, void*);   // 0x0000000142B391B0
void* sub_0000000142B39260(void*, void*);   // 0x0000000142B39260
void* sub_0000000142B39540(void*, void*);   // 0x0000000142B39540
void* sub_0000000142B39700(void*, void*);   // 0x0000000142B39700
void* sub_0000000142B39790(void*, void*);   // 0x0000000142B39790
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0

// 0x0000000142B1DEF0
void LoadManifestFromJson(ResourceManager* pArg1, void* pArg2)
{
    Object_142B1DEF0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147935B70, 1);
    Object_142B1DEF0_1 tLocal2;
    sub_0000000142B211D0(&tLocal2, pArg1);
    Object_142B1DEF0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_000000014124D4B0(sub_0000000141170F20(pLocal3));
    unsigned char* pLocal5 = (unsigned char*)sub_000000014124B9E0(sub_0000000141170F20(pLocal3));
    void* pLocal6 = &((Object_142B1DEF0_2*)sub_0000000141384710(pLocal4))->nC0;
    if (*pLocal5)
    {
        sub_00000001412C7900(&tLocal2);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    bool bLocal7 = bcStrStr((char const*)pArg1, (char const*)"data/hd/env/preset/") && !bcStrStr((char const*)pArg1, (char const*)"data/hd/env/preset/ui/");
    bool bLocal8 = bcStrStr((char const*)pArg1, (char const*)"data/hd/character/player/") && bcStrStr((char const*)pArg1, (char const*)".json");
    if (!bLocal7)
    {
        Object_142B1DEF0_3 tLocal9;
        sub_0000000142B2C7B0(pArg1, (void*)"models", pArg2, sub_0000000142B38A70(&tLocal9, pLocal6, &bLocal8));
    }
    void* pLocal10;
    sub_0000000142B2CB00(pArg1, (void*)"skeletons", pArg2, sub_0000000142B38C40(&pLocal10, pLocal6));
    void* pLocal11;
    sub_0000000142B2DEE0(pArg1, (void*)"animations", pArg2, sub_0000000142B39790(&pLocal11, pLocal6));
    void* pLocal12;
    sub_0000000142B2DB90(pArg1, (void*)"animationTimelines", pArg2, sub_0000000142B39700(&pLocal12, pLocal6));
    void* pLocal13;
    sub_0000000142B2D1A0(pArg1, (void*)"json", pArg2, sub_0000000142B391B0(&pLocal13, pLocal6));
    void* pLocal14;
    sub_0000000142B2D840(pArg1, (void*)"variantdata", pArg2, sub_0000000142B39540(&pLocal14, pLocal6));
    Object_142B385A0 tLocal15;
    sub_0000000142B2C460(pArg1, (void*)"textures", pArg2, sub_0000000142B385A0(&tLocal15, pLocal6, (unsigned char*)(&bLocal7)));
    void* pLocal16;
    sub_0000000142B2D4F0(pArg1, (void*)"particles", pArg2, sub_0000000142B39260(&pLocal16, pLocal6));
    void* pLocal17;
    sub_0000000142B2CE50(pArg1, (void*)"physics", pArg2, sub_0000000142B39180(&pLocal17, pLocal6));
    sub_00000001412C7900(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
