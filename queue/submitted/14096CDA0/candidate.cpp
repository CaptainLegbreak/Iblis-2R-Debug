// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_14096CDA0;
struct Object_14096CDA0_1;
struct Object_14096CDA0_2;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_14096CDA0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x12BF];
    unsigned char n1318;                // 0x1318
    char _unk0x1319[0x1F];
    unsigned char n1338;                // 0x1338
    char _unk0x1339[0x7];
    void* p1340;                        // 0x1340
    unsigned char n1348;                // 0x1348
    char _unk0x1349[0x17];
    int n1360;                          // 0x1360
    char _unk0x1364[0x4];
    unsigned char n1368;                // 0x1368
};
struct Object_14096CDA0_1
{
    void* _unk0x00[4];
};
struct Object_14096CDA0_2
{
    char _unk0x00[0x1F];
    unsigned char n1F;                  // 0x1F
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_000000014068C070(void*);   // 0x000000014068C070
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948090(void*);   // 0x0000000140948090
void sub_000000014095BC50(void*, void*);   // 0x000000014095BC50
int sub_000000014096ED10(unsigned char, int, int);   // 0x000000014096ED10
void* sub_000000014097B1F0(void*, unsigned char, void*, void*);   // 0x000000014097B1F0
void sub_000000014097E1B0(void*, void*);   // 0x000000014097E1B0
void sub_000000014098B440(void*, void*);   // 0x000000014098B440
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
bool sub_00000001419D8B10(void*);   // 0x00000001419D8B10
// iblis: differs the result is used here

// 0x000000014096CDA0
void DATATBLS_LoadItemTypesTxt(unsigned char nArg1)
{
    Object_14096CDA0* pLocal1 = (Object_14096CDA0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"code", 10, 0, 0, &pLocal1->p1340},
        {"equiv1", 15, 0, 4, &pLocal1->p1340},
        {"equiv2", 15, 0, 6, &pLocal1->p1340},
        {"repair", 4, 0, 8, nullptr},
        {"body", 4, 0, 9, nullptr},
        {"bodyloc1", 13, 0, 10, &pLocal1->n38},
        {"bodyloc2", 13, 0, 11, &pLocal1->n38},
        {"shoots", 15, 0, 12, &pLocal1->p1340},
        {"quiver", 15, 0, 14, &pLocal1->p1340},
        {"throwable", 4, 0, 16, nullptr},
        {"reload", 4, 0, 17, nullptr},
        {"reequip", 4, 0, 18, nullptr},
        {"autostack", 4, 0, 19, nullptr},
        {"magic", 4, 0, 20, nullptr},
        {"rare", 4, 0, 21, nullptr},
        {"normal", 4, 0, 22, nullptr},
        {"beltable", 4, 0, 23, nullptr},
        {"MaxSockets1", 4, 0, 24, nullptr},
        {"MaxSocketsLevelThreshold1", 4, 0, 27, nullptr},
        {"MaxSockets2", 4, 0, 25, nullptr},
        {"MaxSocketsLevelThreshold2", 4, 0, 28, nullptr},
        {"MaxSockets3", 4, 0, 26, nullptr},
        {"treasureclass", 4, 0, 29, nullptr},
        {"rarity", 4, 0, 30, nullptr},
        {"staffmods", 13, 0, 31, &pLocal1->n18},
        {"class", 13, 0, 32, &pLocal1->n18},
        {"storepage", 13, 0, 33, &pLocal1->n58},
        {"varinvgfx", 4, 0, 34, nullptr},
        {"invgfx1", 1, 31, 35, nullptr},
        {"invgfx2", 1, 31, 67, nullptr},
        {"invgfx3", 1, 31, 99, nullptr},
        {"invgfx4", 1, 31, 131, nullptr},
        {"invgfx5", 1, 31, 163, nullptr},
        {"invgfx6", 1, 31, 195, nullptr},
        {"UICategory", 23, 0, 227, &pLocal1->n1318},
        {"RunewordCategory1", 23, 0, 228, &pLocal1->n1338},
        {"RunewordCategory2", 23, 0, 229, &pLocal1->n1338},
        {"Restricted", 4, 0, 230, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1340 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x8A9);
    Object_14096CDA0_1 tLocal2;
    sub_000000014098B440(&pLocal1->n1348, sub_000000014097B1F0(&tLocal2, nArg1, (void*)"ItemTypes", aLocal3));
    sub_0000000140948090(&tLocal2);
    if (sub_00000001419D8B10(pLocal1->p1340))
    {
        sub_000000014097E1B0(&pLocal1->n1348, pLocal1->p1340);
    }
    pLocal1->n1360 = sub_0000000140382210((unsigned long long)((void*)((unsigned long long)(&((Object_14096CDA0_2*)sub_000000014068C070(&pLocal1->n1348))->n1F) / 32)));
    void* pLocal4 = (void*)((long long)sub_000000014068C070(&pLocal1->n1348) * (long long)pLocal1->n1360);
    void* pLocal5 = &pLocal1->n1368;
    sub_000000014095BC50(pLocal5, pLocal4);
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < sub_000000014068C070(&pLocal1->n1348); ++nLocal6)
    {
        void* pLocal7 = &pLocal1->n1368;
        void* pLocal8 = sub_0000000140867EE0(pLocal7, (void*)(nLocal6 * (long long)pLocal1->n1360));
        unsigned long long nLocal9 = 0;
        for (; (void*)nLocal9 < sub_000000014068C070(&pLocal1->n1348); ++nLocal9)
        {
            int nLocal10 = sub_0000000140382210((unsigned long long)((void*)nLocal9));
            int nLocal11 = sub_0000000140382210((unsigned long long)((void*)nLocal6));
            if (sub_000000014096ED10(nArg1, nLocal11, nLocal10))
            {
                ((int*)pLocal8)[(nLocal9 >> 5)] |= ((int*)gdwBitMasks)[(nLocal9 & 31)];
            }
        }
    }
}
