// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Item_14088DDD0;
struct Object_140A1D4A0;
struct Object_140A1D4A0_1;
struct Object_140A1D4A0_2;
struct Vector_14088DDD0;
struct Object_140A1D4A0_2
{
    void* _unk0x00[2];
};
struct Object_140A1D4A0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140A1D4A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x64];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Vector_14088DDD0
{
    Item_14088DDD0& EmplaceBack();   // 0x0000000140A16B70
};

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
bool sub_0000000140A11A80(void*, void*);   // 0x0000000140A11A80
void sub_0000000140A12160(void*, void*, void*);   // 0x0000000140A12160
void sub_0000000140A122E0(void*, void*, void*);   // 0x0000000140A122E0
int sub_0000000140A16380(int);   // 0x0000000140A16380
void* sub_0000000140A18210(void*, void*);   // 0x0000000140A18210
void* sub_0000000140A18490(void*, void*);   // 0x0000000140A18490
int sub_0000000140A1FF30(void*, void*);   // 0x0000000140A1FF30

// 0x0000000140A1D4A0
void sub_0000000140A1D4A0(Object_140A1D4A0_1** pArg1, void* pArg2)
{
    Object_140A1D4A0* pLocal1 = (Object_140A1D4A0*)(&((Vector_14088DDD0*)(&(*pArg1)->n60))->EmplaceBack());
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"herald_health_boost_percent");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"herald_damage_boost_percent");
    pLocal1->n08 = sub_0000000140A1FF30(pArg2, (void*)"herald_treasure_class_level_boost");
    pLocal1->n88 = sub_0000000140A1FF30(pArg2, (void*)"min_unique_mods");
    pLocal1->n8C = sub_0000000140A1FF30(pArg2, (void*)"max_unique_mods");
    if (sub_0000000140A11A80(pArg2, (void*)"unique_mod_chance_boosts"))
    {
        void* pLocal2;
        sub_0000000140A12160(pArg2, (void*)"unique_mod_chance_boosts", *(void**)sub_0000000140A18210(&pLocal2, pLocal1));
    }
    pLocal1->n0C = sub_0000000140A1FF30(pArg2, (void*)"minion_health_boost_percent");
    pLocal1->n10 = sub_0000000140A1FF30(pArg2, (void*)"minion_damage_boost_percent");
    pLocal1->n14 = sub_0000000140A1FF30(pArg2, (void*)"minion_treasure_class_level_boost");
    int nLocal3 = sub_0000000140A1FF30(pArg2, (void*)"minion_behavior");
    int nLocal4 = sub_0000000140A16380(2);
    int nLocal5 = sub_0000000140A16380(0);
    pLocal1->n18 = *(int*)sub_0000000140502C70(&nLocal3, &nLocal5, &nLocal4);
    pLocal1->n1C = sub_0000000140A1FF30(pArg2, (void*)"min_minions");
    pLocal1->n20 = sub_0000000140A1FF30(pArg2, (void*)"max_minions");
    if (sub_0000000140A11A80(pArg2, (void*)"minions"))
    {
        Object_140A1D4A0_2 tLocal6;
        sub_0000000140A122E0(pArg2, (void*)"minions", *(void**)sub_0000000140A18490(&tLocal6, pLocal1));
    }
}
