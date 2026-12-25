// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_14084E200;
struct Object_140852C30;
struct Object_140853010;
struct Object_140853010_1;
struct Object_140853010
{
    short n00;                          // 0x00
};
struct Object_140853010_1
{
    char _unk0x00[0x14];
    int a14[1];
};

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void sub_0000000140852360(unsigned char, void*, void*, void*, void*, int, int, void*, int, void*);   // 0x0000000140852360
void sub_0000000140852560(unsigned char, void*, void*, Object_14084E200*, int, void*, int, int, LootFilterString*, LootFilterString*, int*, int*, unsigned char);   // 0x0000000140852560
void sub_0000000140852C30(unsigned char, void*, void*, Object_140852C30*, int, LootFilterString*, void*, int*, void*);   // 0x0000000140852C30
// iblis: differs the caller passes 9 arguments
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
int sub_0000000140AE76A0(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE76A0

// 0x0000000140853010
void sub_0000000140853010(unsigned char nArg1, void* pArg2, void* pArg3, Object_140853010* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    Object_140853010_1* pLocal1 = (Object_140853010_1*)sub_000000014038E6C0(nArg1, pArg4->n00);
    if (!pLocal1)
    {
        return;
    }
    if (sub_00000001409FF520(pArg2))
    {
        int nLocal2 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x6EF);
        unsigned int nLocal3 = pLocal1->a14[0];
        int nLocal4 = sub_0000000140AE76A0(nArg1, pArg2, nLocal3, nLocal2, nArg5);
        int nLocal5 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x6F0);
        unsigned int nLocal6 = pLocal1->a14[1];
        int nLocal7 = sub_0000000140AE76A0(nArg1, pArg2, nLocal6, nLocal5, nArg5);
        sub_0000000140852560(nArg1, pArg2, pArg3, (Object_14084E200*)pArg4, nArg5, (void*)sub_0000000140852360, nLocal4, nLocal7, (LootFilterString*)pArg6, (LootFilterString*)pArg7, (int*)pArg8, (int*)pArg9, 1);
        return;
    }
    sub_0000000140852C30(nArg1, pArg2, pArg3, (Object_140852C30*)pArg4, nArg5, (LootFilterString*)pArg6, pArg7, (int*)pArg8, pArg9);
}
