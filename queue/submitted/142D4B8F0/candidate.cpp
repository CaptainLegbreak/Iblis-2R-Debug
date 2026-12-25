// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct DecalManager;
struct Item_140BFC7A0;
struct Object_14101ABE0;
struct Object_142D4B8F0;
struct Object_142D4B8F0_1;
struct Object_142D4B8F0_2;
struct Object_142D532D0_1;
struct Vector_140BFC7A0;
struct Object_142D4B8F0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    char* p08;                              // 0x08
    char* p10;                              // 0x10
    char* p18;                              // 0x18
    char* p20;                              // 0x20
};
struct Object_142D4B8F0_1
{
    void* _unk0x00[2];
};
struct Object_142D4B8F0
{
    void* _unk0x00[3];
};
struct DecalManager
{
    unsigned char n00;                      // 0x00
};
struct Object_14101ABE0
{
    void* _unk0x00[2];
};
struct Item_140BFC7A0
{
    long long n00;                          // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
};
struct Vector_140BFC7A0
{
    Item_140BFC7A0* Add();   // 0x0000000142D4E720
};

extern unsigned char g_00000001479CAE2D;   // 0x00000001479CAE2D
extern char g_00000001479CC500[];   // 0x00000001479CC500
extern int g_0000000149A62280;   // 0x0000000149A62280
extern void* g_000000014AFCD920;   // 0x000000014AFCD920
extern void* g_000000014AFCD928;   // 0x000000014AFCD928
extern void* g_000000014AFCD930;   // 0x000000014AFCD930
extern Object_142D532D0_1* g_000000014AFCD938;   // 0x000000014AFCD938
extern char g_000000014AFCD960[];   // 0x000000014AFCD960
extern long long g_000000014AFCD9A0;   // 0x000000014AFCD9A0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_000000014049AC60(void*);   // 0x000000014049AC60
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void sub_0000000142D4CFF0(void*, void*, void*, void*, int, int);   // 0x0000000142D4CFF0
void* sub_0000000142D4EAB0(void*, void*, void*);   // 0x0000000142D4EAB0
void* sub_0000000142D4F590(void*, void*, void*);   // 0x0000000142D4F590
void* sub_0000000142D50660(void*, void*);   // 0x0000000142D50660
void* sub_0000000142D507C0(void*, void*);   // 0x0000000142D507C0

// 0x0000000142D4B8F0
void* Alloc(DecalManager* pArg1, void* pArg2, void* pArg3)
{
    Object_14101ABE0 tLocal1;
    sub_000000014101ABE0(&tLocal1, &pArg1->n00, g_00000001479CAE2D);
    Object_142D4B8F0 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_00000001479CC500, 1);
    sub_000000014049AC60(&tLocal1);
    sub_000000014033AAB0(&tLocal2);
    Item_140BFC7A0* pLocal3 = ((Vector_140BFC7A0*)g_000000014AFCD938)->Add();
    ++g_000000014AFCD9A0;
    pLocal3->n00 = g_000000014AFCD9A0;
    Object_142D4B8F0_1 tLocal4;
    sub_0000000142D4F590(&tLocal4, pLocal3, pArg1);
    if (((Object_142D4B8F0_2*)pArg3)->p08 && ((Object_142D4B8F0_2*)pArg3)->p08[0])
    {
        if (((Object_142D4B8F0_2*)pArg3)->n00 & 1)
            sub_0000000142D4CFF0(&tLocal4, (void*)"RGB", ((Object_142D4B8F0_2*)pArg3)->p08, g_000000014AFCD920, 40, 0);
        sub_0000000142D4CFF0(&tLocal4, (void*)"A", ((Object_142D4B8F0_2*)pArg3)->p08, g_000000014AFCD930, 48, 4);
    }
    if (pLocal3->n0C == 0xFFFF)
        pLocal3->n0C = g_0000000149A62280;
    if (((Object_142D4B8F0_2*)pArg3)->p18 && ((Object_142D4B8F0_2*)pArg3)->p18[0] && ((Object_142D4B8F0_2*)pArg3)->n00 & 2)
        sub_0000000142D4CFF0(&tLocal4, (void*)"NRM", ((Object_142D4B8F0_2*)pArg3)->p18, g_000000014AFCD928, 56, 8);
    if (((Object_142D4B8F0_2*)pArg3)->p20 && ((Object_142D4B8F0_2*)pArg3)->p20[0] && ((Object_142D4B8F0_2*)pArg3)->n00 & 0x20)
        sub_0000000142D4CFF0(&tLocal4, (void*)"R", ((Object_142D4B8F0_2*)pArg3)->p20, g_000000014AFCD930, 96, 28);
    if (((Object_142D4B8F0_2*)pArg3)->p10 && ((Object_142D4B8F0_2*)pArg3)->p10[0])
    {
        if (((Object_142D4B8F0_2*)pArg3)->n00 & 4)
            sub_0000000142D4CFF0(&tLocal4, (void*)"R", ((Object_142D4B8F0_2*)pArg3)->p10, g_000000014AFCD930, 64, 16);
        if (((Object_142D4B8F0_2*)pArg3)->n00 & 8)
            sub_0000000142D4CFF0(&tLocal4, (void*)"G", ((Object_142D4B8F0_2*)pArg3)->p10, g_000000014AFCD930, 72, 20);
        if (((Object_142D4B8F0_2*)pArg3)->n00 & 0x10)
            sub_0000000142D4CFF0(&tLocal4, (void*)"B", ((Object_142D4B8F0_2*)pArg3)->p10, g_000000014AFCD930, 80, 24);
        if (((Object_142D4B8F0_2*)pArg3)->n00 & 0x40)
            sub_0000000142D4CFF0(&tLocal4, (void*)"A", ((Object_142D4B8F0_2*)pArg3)->p10, g_000000014AFCD930, 88, 12);
    }
    sub_0000000142D50660(sub_0000000142D507C0(g_000000014AFCD960, &pLocal3->n00), pLocal3);
    sub_0000000142D4EAB0(pArg2, &pLocal3->n00, &pLocal3->n08);
    sub_00000001403AAEF0(&tLocal1);
    return pArg2;
}
