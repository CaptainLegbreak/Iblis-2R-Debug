// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_142F31510_2;
struct Object_142F31510_3;
struct Object_142F47EE0;
struct Object_142F31980;
struct Object_142F31980_1;
struct Object_142F31980_2;
struct Object_142F31980_2;
struct Object_142F31980_2;
struct Object_142F31980
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_142F31980_1
{
    void* _unk0x00[2];
};
struct Object_142F31980_2
{
    void* _unk0x00[2];
};

extern char g_000000014B023820[];   // 0x000000014B023820
void* sub_00000001404ED350(void*, void*);   // 0x00000001404ED350
float sub_00000001404EFC40(void*);   // 0x00000001404EFC40
void* sub_000000014101A6B0(void*);   // 0x000000014101A6B0
float TextUnformatted(void*, void*);   // 0x000000014294E2A0
float Text(void*, ...);   // 0x000000014294E2D0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142996F70(void*);   // 0x0000000142996F70
void sub_0000000142F31510(Object_142F31510_3*, void*, Object_142F31510_2*, float, unsigned char, void*);   // 0x0000000142F31510
void sub_0000000142F47EE0(Object_142F47EE0*, std::initializer_list<float>);   // 0x0000000142F47EE0
// iblis: differs a list of elements is passed

// 0x0000000142F31980
void sub_0000000142F31980(Object_142F31980* pArg1, void* pArg2, float fArg3, float fArg4, float fArg5, void* pArg6)
{
    int nLocal2;
    float fLocal1 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal2, &pArg1->n30));
    sub_0000000142F47EE0((Object_142F47EE0*)g_000000014B023820, std::initializer_list<float>{ fLocal1 });
    TextUnformatted(pArg2, 0);
    sub_0000000142996790(fArg5, -1.0f);
    Text((void*)"%2.2f", (double)fLocal1);
    Object_142F31980_1 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_142F31980_2 tLocal5;
    tLocal5 = *(Object_142F31980_2*)sub_000000014101A6B0(pLocal3);
    void* pLocal7;
    void* pLocal6 = sub_0000000142996F70(&pLocal7);
    Object_142F31980_2 tLocal8;
    tLocal8 = tLocal5;
    sub_0000000142F31510((Object_142F31510_3*)g_000000014B023820, pLocal6, (Object_142F31510_2*)(&pArg6), fArg4, 0, &tLocal8);
}
