// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct Object_140C9ED20;
struct UNIT;
struct Object_140BB8100;
struct Object_140BB8100
{
    long long _unk0x00[36];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern char g_0000000145D05019[];   // 0x0000000145D05019
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
void* Object_140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
int sub_0000000140BAACA0(Object_140C9ED20*, UNIT*, void*);   // 0x0000000140BAACA0
int ItemGrindClear(void*, void*, void*);   // 0x0000000140BB1E00
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

namespace PlrMsgCheats { int StashWipe(void* pArg1, void* pArg2, void* pArg3); }
// 0x0000000140BB8100
int PlrMsgCheats::StashWipe(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = pArg3 ? sub_0000000143A6B4B0((char const*)pArg3) : -1;
    int nLocal2;
    if (nLocal1 <= (nLocal2 = 0))
    {
        unsigned char nLocal4;
        Object_140BB8100 tLocal3;
        Object_140383FB0(&tLocal3, g_0000000145D05019, Allocator_143E5C680(&nLocal4));
        sub_00000001404109E0(&tLocal3, (void*)"%d", 4);
        ItemGrindClear(pArg1, pArg2, c_str(&tLocal3));
        ((Inner_141321170*)(&tLocal3))->Inner_141321170::~Inner_141321170();
    }
    void* pLocal5 = sub_0000000140A6AB50(UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x18BC));
    for (; pLocal5; pLocal5 = sub_0000000140A6AB70(pLocal5))
    {
        if (nLocal1 == (++nLocal2) || nLocal1 < 0)
        {
            void* pLocal6 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, sub_0000000140A6ABF0((int*)pLocal5));
            unsigned char nLocal7 = StatsGetState_1409D1C80(pLocal6, 209) ? true : false;
            if (nLocal7)
            {
                break;
            }
            sub_0000000140BAACA0((Object_140C9ED20*)pArg1, (UNIT*)pLocal6, pArg3);
        }
    }
    return 1;
}
