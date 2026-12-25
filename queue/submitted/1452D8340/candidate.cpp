// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452D8340;
struct Object_1452DC450;
struct Object_1452D8340
{
    char _unk0x00[0xB0];
};
struct Object_1452DC450
{
    void* operator++();   // 0x00000001452DC450
};

void* Pair_1412E7D20(void*, void*);   // 0x00000001452D4E40
void sub_00000001452DB650(void*);   // 0x00000001452DB650
bool sub_00000001452DBC40(void*, void*);   // 0x00000001452DBC40
void* sub_00000001452DC310(void*);   // 0x00000001452DC310
bool sub_00000001452DCEC0(void*, void*);   // 0x00000001452DCEC0

// 0x00000001452D8340
void* sub_00000001452D8340(Object_1452DC450* pArg1, void* pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    for (; sub_00000001452DBC40(pArg1, pArg2); pArg1->operator++())
    {
        Object_1452D8340 tLocal2;
        Pair_1412E7D20(&tLocal2, sub_00000001452DC310(pArg1));
        bool bLocal3 = sub_00000001452DCEC0(pArg3, &tLocal2);
        sub_00000001452DB650(&tLocal2);
        if (bLocal3)
            ++nLocal1;
    }
    return (void*)nLocal1;
}
