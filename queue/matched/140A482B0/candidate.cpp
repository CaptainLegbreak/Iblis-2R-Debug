// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140A482B0;
struct Object_140A482B0_1;
struct Object_140A482B0_2;
struct Object_140A5FC50;
struct UNIT;
struct Object_140A482B0_2
{
    void* _unk0x00[2];
};
struct Object_140A482B0_1
{
    char _unk0x00[0x30];
};
struct Object_140A482B0
{
    char _unk0x00[0x30];
};
struct Object_140A5FC50
{
    void* _unk0x00[2];
};

D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A50050(void*, void*);   // 0x0000000140A50050
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140A5F6C0(void*, void*, void*);   // 0x0000000140A5F6C0
void* sub_0000000140A5FC50(Object_140A5FC50*, void**, void*);   // 0x0000000140A5FC50
void* sub_0000000140A5FD20(void*);   // 0x0000000140A5FD20
void sub_0000000140A5FE40(void*);   // 0x0000000140A5FE40
void* sub_0000000140A64D90(void*);   // 0x0000000140A64D90
void* sub_0000000140A64DB0(void*);   // 0x0000000140A64DB0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140A482B0
bool sub_0000000140A482B0(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
        return false;
    Object_140A482B0 tLocal1;
    sub_0000000140A5FD20(&tLocal1);
    int nLocal2 = sub_0000000140A50050(pArg2, &tLocal1);
    if (nLocal2 == 0)
    {
        bool bLocal3 = false;
        sub_0000000140A5FE40(&tLocal1);
        return bLocal3;
    }
    D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1161);
    if (!pLocal4)
    {
        bool bLocal5 = false;
        sub_0000000140A5FE40(&tLocal1);
        return bLocal5;
    }
    for (int nLocal6 = 1; nLocal6 < 13; ++nLocal6)
    {
        void* pLocal7 = sub_0000000140A6C8B0(pLocal4, nLocal6);
        if (!pLocal7 || pLocal7 == pArg2)
            continue;
        Object_140A482B0_1 tLocal8;
        sub_0000000140A5FD20(&tLocal8);
        if (nLocal6 == nArg3)
            sub_0000000140A50050(pLocal7, &tLocal8);
        Object_140A5FC50 tLocal9;
        Object_140A482B0_2 tLocal10;
        tLocal10 = *(Object_140A482B0_2*)sub_0000000140A5FC50(&tLocal9, &pLocal7, &tLocal8);
        Object_140A482B0_2 tLocal11;
        tLocal11 = tLocal10;
        void* pLocal12 = sub_0000000140A64DB0(&tLocal1);
        void* pLocal13 = sub_0000000140A64D90(&tLocal1);
        Object_140A482B0_2 tLocal14;
        tLocal14 = tLocal11;
        if (sub_0000000140A5F6C0(pLocal13, pLocal12, &tLocal14))
        {
            bool bLocal15 = true;
            sub_0000000140A5FE40(&tLocal8);
            sub_0000000140A5FE40(&tLocal1);
            return bLocal15;
        }
        sub_0000000140A5FE40(&tLocal8);
    }
    bool bLocal16 = false;
    sub_0000000140A5FE40(&tLocal1);
    return bLocal16;
}
