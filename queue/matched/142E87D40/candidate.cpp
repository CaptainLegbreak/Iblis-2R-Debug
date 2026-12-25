// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E87D40;
struct Object_142E87D40_1;
struct Object_142E87D40_2;
struct Object_142E87D40_3;
struct Object_142E87D40_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142E87D40_2
{
    void* _unk0x00[2];
};
struct Object_142E87D40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142E87D40
{
    char _unk0x00[0x54];
    unsigned char n54;                      // 0x54
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_0000000142E87750(void*, void*);   // 0x0000000142E87750
void sub_0000000142E87AA0(void*, void*);   // 0x0000000142E87AA0
void* sub_0000000142E96D20(void*, int, void*, void*);   // 0x0000000142E96D20

// 0x0000000142E87D40
void sub_0000000142E87D40(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    Object_142E87D40* pLocal3 = (Object_142E87D40*)sub_0000000142E96D20(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    void* pLocal4;
    sub_0000000141037060(pArg4, &pLocal4, (void*)"fresnelEffectSettings");
    void* pLocal5;
    if (sub_0000000140357020(&pLocal4, *(void**)sub_00000001410371E0(pArg4, &pLocal5)))
    {
        Object_142E87D40* pLocal6 = pLocal3;
        void* pLocal7;
        void* pLocal8 = &pLocal7;
        void* pLocal9 = &((Object_142E87D40_1*)sub_00000001403574B0(&pLocal4))->n10;
        sub_0000000142E87750(pLocal6, sub_00000001410370F0(pLocal9, pLocal8));
    }
    void* pLocal10;
    sub_0000000141037060(pArg4, &pLocal10, (void*)"outlineEffectSettings");
    void* pLocal11;
    if (sub_0000000140357020(&pLocal10, *(void**)sub_00000001410371E0(pArg4, &pLocal11)))
    {
        void* pLocal12 = &pLocal3->n54;
        Object_142E87D40_2 tLocal13;
        Object_142E87D40_2* pLocal14 = &tLocal13;
        void* pLocal15 = &((Object_142E87D40_3*)sub_00000001403574B0(&pLocal10))->n10;
        sub_0000000142E87AA0(pLocal12, sub_00000001410370F0(pLocal15, pLocal14));
    }
    sub_0000000141035170(pArg4);
}
