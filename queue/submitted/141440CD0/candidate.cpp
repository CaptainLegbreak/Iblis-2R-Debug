// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_141440CD0;
struct Object_141440CD0_1;
struct Object_141440CD0_2;
struct Object_141440CD0_3;
struct Object_141440CD0_4;
struct UNIT;
struct Object_141440CD0_4
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_141440CD0_3
{
    void* _unk0x00[4];
};
struct Object_141440CD0_2
{
    void* _unk0x00[3];
};
struct Object_141440CD0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141440CD0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};

void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
bool sub_00000001412D3E10(void*, void*);   // 0x00000001412D3E10
void* sub_000000014144E6B0(void*);   // 0x000000014144E6B0
void* sub_0000000141450B20(void*, void*);   // 0x0000000141450B20
void* sub_0000000141450D50(void*, void*, void*);   // 0x0000000141450D50
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141440CD0
void* sub_0000000141440CD0(Object_141440CD0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_141440CD0* pLocal2 = (Object_141440CD0*)sub_000000014128DD90(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    if (pLocal2 && pLocal2->p08 && !UnitGetType(pLocal2->p08))
    {
        int nLocal3 = UnitGetClassEx(pLocal2->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 107);
        void* pLocal4 = &pArg1->n08;
        Object_141440CD0_2 tLocal5;
        sub_0000000141450D50(pLocal4, &tLocal5, &nLocal3);
        void* pLocal6 = &pArg1->n08;
        Object_141440CD0_3 tLocal7;
        if (sub_00000001412D3E10(&tLocal5, sub_0000000141450B20(pLocal6, &tLocal7)))
            return &((Object_141440CD0_4*)sub_000000014144E6B0(&tLocal5))->n04;
    }
    return pArg1;
}
